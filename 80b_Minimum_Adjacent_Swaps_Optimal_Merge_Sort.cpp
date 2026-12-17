/*
   TCS NQT PYQ 80b: Minimum Adjacent Swaps (Optimal Inversion Counting)
   Source: Verified PYQ
   Difficulty: Hard
   Topics: Array, Greedy, Inversion Count, Fenwick Tree

   QUESTION
   Given two arrays s and x of size n containing the same elements (possibly in a different order). Find the minimum number of adjacent swaps (swapping s[i] with s[i+1]) required to transform s into x. If it is not possible, return -1.

   APPROACH
   This is the optimal O(N log N) solution. We first map each element in x to its index. If there are duplicates, we map each duplicate value to a list of indices.
   We then transform the array s into an array of target indices. If s[i] matches x[j], then its target index is j.
   The minimum adjacent swaps is equivalent to the number of inversions in the target index array. We count the inversions using a Fenwick Tree (Binary Indexed Tree) in O(N log N) time.

   CONSTRAINTS
   - 1 <= N <= 10^5

   INPUT FORMAT
   - First line: N
   - Second line: N integers representing array s.
   - Third line: N integers representing array x.

   OUTPUT FORMAT
   Print a single integer representing the minimum number of adjacent swaps, or -1 if the transformation is not possible.
*/

#include <bits/stdc++.h>
using namespace std;

// Fenwick Tree (Binary Indexed Tree) implementation
struct BIT {
    int size;
    vector<int> tree;
    BIT(int n) : size(n), tree(n + 1, 0) {}
    
    void update(int idx, int val) {
        for (; idx <= size; idx += idx & -idx) {
            tree[idx] += val;
        }
    }
    
    int query(int idx) {
        int sum = 0;
        for (; idx > 0; idx -= idx & -idx) {
            sum += tree[idx];
        }
        return sum;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (cin >> n) {
        vector<int> s(n), x(n);
        for (int i = 0; i < n; i++) cin >> s[i];
        for (int i = 0; i < n; i++) cin >> x[i];
        
        // Verify both arrays have identical elements
        vector<int> s_sorted = s, x_sorted = x;
        sort(s_sorted.begin(), s_sorted.end());
        sort(x_sorted.begin(), x_sorted.end());
        if (s_sorted != x_sorted) {
            cout << -1 << "\n";
            return 0;
        }
        
        // Map values of x to list of their indices (1-based for BIT)
        unordered_map<int, vector<int>> pos_map;
        for (int i = 0; i < n; i++) {
            pos_map[x[i]].push_back(i + 1);
        }
        
        // Track the count of duplicate elements encountered in s
        unordered_map<int, int> counters;
        vector<int> target_indices(n);
        for (int i = 0; i < n; i++) {
            int val = s[i];
            int count = counters[val]++;
            target_indices[i] = pos_map[val][count];
        }
        
        // Count inversions using Fenwick Tree
        long long swaps = 0;
        BIT bit(n);
        for (int i = n - 1; i >= 0; i--) {
            int pos = target_indices[i];
            swaps += bit.query(pos - 1);
            bit.update(pos, 1);
        }
        cout << swaps << "\n";
    }
    return 0;
}

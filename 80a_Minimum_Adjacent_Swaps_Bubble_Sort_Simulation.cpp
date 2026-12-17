/*
   TCS NQT PYQ 80a: Minimum Adjacent Swaps (Bubble Sort Simulation Approach)
   Source: Verified PYQ
   Difficulty: Hard
   Topics: Array, Greedy, Simulation

   QUESTION
   Given two arrays s and x of size n containing the same elements (possibly in a different order). Find the minimum number of adjacent swaps (swapping s[i] with s[i+1]) required to transform s into x. If it is not possible, return -1.

   APPROACH
   This is the O(N^2) bubble-sort style simulation. We iterate through the target array x from left to right. For each element, we find the first occurrence of this element in s (at or after the current position) and shift it to the current position by performing adjacent swaps. This simulates bubble-sort swaps.

   CONSTRAINTS
   - 1 <= N <= 1000

   INPUT FORMAT
   - First line: N
   - Second line: N integers representing array s.
   - Third line: N integers representing array x.

   OUTPUT FORMAT
   Print a single integer representing the minimum number of adjacent swaps, or -1 if the transformation is not possible.
*/

#include <bits/stdc++.h>
using namespace std;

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
        
        int swaps = 0;
        for (int i = 0; i < n; i++) {
            // Find the position of x[i] in s starting from index i
            int j = i;
            while (j < n && s[j] != x[i]) {
                j++;
            }
            // Swap adjacent elements to bring s[j] to s[i]
            for (int k = j; k > i; k--) {
                swap(s[k], s[k - 1]);
                swaps++;
            }
        }
        cout << swaps << "\n";
    }
    return 0;
}

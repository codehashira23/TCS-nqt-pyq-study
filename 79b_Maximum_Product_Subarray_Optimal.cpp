/*
   TCS NQT PYQ 79b: Maximum Product Subarray (Optimal Approach)
   Source: Verified PYQ
   Difficulty: Medium
   Topics: Array, Dynamic Programming

   QUESTION
   Given an integer array nums, find the contiguous subarray (containing at least one number) that has the largest product, and return that product.

   APPROACH
   This is the optimal O(N) solution. Since negative numbers can multiply to produce positive products, we track both the maximum and minimum product up to the current element. For each element, we update the maximum and minimum products and update our global answer.

   CONSTRAINTS
   - 1 <= N <= 10^5

   INPUT FORMAT
   - First line: N
   - Second line: N space-separated integers representing the array elements.

   OUTPUT FORMAT
   Print a single integer representing the maximum product.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (cin >> n) {
        vector<int> nums(n);
        for (int i = 0; i < n; i++) cin >> nums[i];
        
        long long res = nums[0];
        long long max_so_far = nums[0], min_so_far = nums[0];
        
        for (int i = 1; i < n; i++) {
            long long x = nums[i];
            long long temp = max({x, max_so_far * x, min_so_far * x});
            min_so_far = min({x, max_so_far * x, min_so_far * x});
            max_so_far = temp;
            res = max(res, max_so_far);
        }
        cout << res << "\n";
    }
    return 0;
}

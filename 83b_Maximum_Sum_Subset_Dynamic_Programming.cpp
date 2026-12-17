/*
   TCS NQT PYQ 83b: Maximum Sum Subset <= maxSum (Dynamic Programming Approach)
   Source: Verified PYQ
   Difficulty: Medium
   Topics: Dynamic Programming, Subset Sum, Knapsack

   QUESTION
   Given an array of integers of size n, and an integer maxSum. Find the maximum possible sum of subset elements from the array such that the sum is less than or equal to maxSum.

   APPROACH
   This is the optimal O(N * maxSum) dynamic programming solution. We maintain a boolean array `dp` of size `maxSum + 1` where `dp[j]` represents whether a subset sum of `j` is possible. We initialize `dp[0] = true`. For each element `x` in the array, we iterate `j` from `maxSum` down to `x` and update `dp[j] = dp[j] || dp[j - x]`. The largest index `j` where `dp[j]` is true is our answer.

   CONSTRAINTS
   - 1 <= N <= 1000
   - 1 <= maxSum <= 10^5

   INPUT FORMAT
   - First line: N
   - Second line: N space-separated integers representing the array elements.
   - Third line: maxSum

   OUTPUT FORMAT
   A single integer representing the maximum possible sum <= maxSum.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (cin >> n) {
        vector<int> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];
        int maxSum;
        cin >> maxSum;
        
        vector<bool> dp(maxSum + 1, false);
        dp[0] = true;
        for (int x : arr) {
            for (int j = maxSum; j >= x; j--) {
                if (dp[j - x]) {
                    dp[j] = true;
                }
            }
        }
        for (int j = maxSum; j >= 0; j--) {
            if (dp[j]) {
                cout << j << "\n";
                break;
            }
        }
    }
    return 0;
}

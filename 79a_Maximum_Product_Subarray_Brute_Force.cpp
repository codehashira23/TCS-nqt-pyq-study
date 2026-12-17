/*
   TCS NQT PYQ 79a: Maximum Product Subarray (Brute Force Approach)
   Source: Verified PYQ
   Difficulty: Medium
   Topics: Array, Brute Force

   QUESTION
   Given an integer array nums, find the contiguous subarray (containing at least one number) that has the largest product, and return that product.

   APPROACH
   This is the brute-force approach running in O(N^2) time. We iterate through every possible subarray, compute its product, and find the overall maximum product.

   CONSTRAINTS
   - 1 <= N <= 1000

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
        
        long long max_prod = INT_MIN;
        for (int i = 0; i < n; i++) {
            long long current_prod = 1;
            for (int j = i; j < n; j++) {
                current_prod *= nums[j];
                if (current_prod > max_prod) {
                    max_prod = current_prod;
                }
            }
        }
        cout << max_prod << "\n";
    }
    return 0;
}

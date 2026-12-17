/*
   TCS NQT PYQ 83a: Maximum Sum Subset <= maxSum (Backtracking Approach)
   Source: Verified PYQ
   Difficulty: Medium
   Topics: Recursion, Backtracking

   QUESTION
   Given an array of integers of size n, and an integer maxSum. Find the maximum possible sum of subset elements from the array such that the sum is less than or equal to maxSum.

   APPROACH
   This is the backtracking approach which examines all 2^N possible subsets. At each step, we can either include or exclude the current element in our subset, tracking the maximum sum <= maxSum. This approach runs in O(2^N) time.

   CONSTRAINTS
   - 1 <= N <= 20 (small N limits)

   INPUT FORMAT
   - First line: N
   - Second line: N space-separated integers representing the array elements.
   - Third line: maxSum

   OUTPUT FORMAT
   A single integer representing the maximum possible sum <= maxSum.
*/

#include <bits/stdc++.h>
using namespace std;

void findMaxSum(const vector<int>& arr, int index, int current_sum, int maxSum, int& best_sum) {
    if (current_sum > maxSum) return;
    best_sum = max(best_sum, current_sum);
    if (index == arr.size()) return;
    
    // Choice 1: Include current element
    findMaxSum(arr, index + 1, current_sum + arr[index], maxSum, best_sum);
    // Choice 2: Exclude current element
    findMaxSum(arr, index + 1, current_sum, maxSum, best_sum);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (cin >> n) {
        vector<int> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];
        int maxSum;
        cin >> maxSum;
        
        int best_sum = 0;
        findMaxSum(arr, 0, 0, maxSum, best_sum);
        cout << best_sum << "\n";
    }
    return 0;
}

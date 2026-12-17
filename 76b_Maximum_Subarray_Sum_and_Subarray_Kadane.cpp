/*
   TCS NQT PYQ 76b: Maximum Subarray Sum and Subarray (Kadane's Optimal Approach)
   Source: Verified PYQ
   Difficulty: Medium
   Topics: Array, Dynamic Programming

   QUESTION
   Given an integer array (can contain both positive and negative numbers), find the maximum contiguous subarray sum and print both the sum and the subarray itself.

   APPROACH
   This is the optimal Kadane's Algorithm running in O(N) time. We scan the array while keeping a running sum of the current subarray. If the running sum becomes negative, we reset it and update the potential start index. If the running sum exceeds our global maximum, we update the maximum sum and record the start and end coordinates.

   CONSTRAINTS
   - 1 <= N <= 10^5

   INPUT FORMAT
   - First line: N
   - Second line: N space-separated integers representing the array elements.

   OUTPUT FORMAT
   - "Max Sum: [sum]"
   - "Subarray: [space-separated elements]"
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
        
        long long max_so_far = arr[0], curr_max = arr[0];
        int start = 0, end = 0, temp_start = 0;
        
        for (int i = 1; i < n; i++) {
            if (arr[i] > curr_max + arr[i]) {
                curr_max = arr[i];
                temp_start = i;
            } else {
                curr_max += arr[i];
            }
            if (curr_max > max_so_far) {
                max_so_far = curr_max;
                start = temp_start;
                end = i;
            }
        }
        
        cout << "Max Sum: " << max_so_far << "\n";
        cout << "Subarray: ";
        for (int i = start; i <= end; i++) {
            cout << arr[i] << (i == end ? "" : " ");
        }
        cout << "\n";
    }
    return 0;
}

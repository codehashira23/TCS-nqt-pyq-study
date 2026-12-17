/*
   TCS NQT PYQ 76a: Maximum Subarray Sum and Subarray (Brute Force Approach)
   Source: Verified PYQ
   Difficulty: Medium
   Topics: Array, Brute Force

   QUESTION
   Given an integer array (can contain both positive and negative numbers), find the maximum contiguous subarray sum and print both the sum and the subarray itself.

   APPROACH
   This is the Brute Force approach running in O(N^2) time. We iterate through every possible start index `i` and end index `j`, summing the elements in between, and tracking the maximum sum along with the corresponding start/end indices.

   CONSTRAINTS
   - 1 <= N <= 1000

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
        
        long long max_sum = INT_MIN;
        int start = 0, end = 0;
        
        for (int i = 0; i < n; i++) {
            long long current_sum = 0;
            for (int j = i; j < n; j++) {
                current_sum += arr[j];
                if (current_sum > max_sum) {
                    max_sum = current_sum;
                    start = i;
                    end = j;
                }
            }
        }
        
        cout << "Max Sum: " << max_sum << "\n";
        cout << "Subarray: ";
        for (int i = start; i <= end; i++) {
            cout << arr[i] << (i == end ? "" : " ");
        }
        cout << "\n";
    }
    return 0;
}

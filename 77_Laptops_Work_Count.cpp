/*
   TCS NQT PYQ 77: Laptops Work Count
   Source: Verified PYQ
   Difficulty: Easy
   Topics: Array, Simulation

   QUESTION
   You are given an integer N representing the minimum battery charge required for a laptop to work, and an array of integers representing the charge available in each laptop. Count how many laptops have charge > N.

   CONSTRAINTS
   - 1 <= N <= 100
   - 1 <= array size <= 1000

   INPUT FORMAT
   - First line: N
   - Second line: size of the array
   - Third line: space-separated integers representing charges.

   OUTPUT FORMAT
   Print a single integer representing the count of working laptops.

   EXPLANATION
   We read N and the array size. Then we iterate through the charges and count how many values are strictly greater than N. Finally, we print the total count.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, size;
    if (cin >> n >> size) {
        int count = 0;
        for (int i = 0; i < size; i++) {
            int charge;
            cin >> charge;
            if (charge > n) {
                count++;
            }
        }
        cout << count << "\n";
    }
    return 0;
}

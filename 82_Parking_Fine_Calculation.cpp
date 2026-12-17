/*
   TCS NQT PYQ 82: Parking Fine Calculation
   Source: Verified PYQ
   Difficulty: Easy
   Topics: Conditional, Simulation

   QUESTION
   Given an integer representing the parking duration of a vehicle in hours. Calculate the parking fine based on these rules:
   - fine = 100 if hours <= 2
   - fine = 50 if hours > 2 and <= 5
   - fine = 20 if hours > 5
   Print the fine.

   CONSTRAINTS
   - hours >= 0

   INPUT FORMAT
   A single integer representing parking hours.

   OUTPUT FORMAT
   A single integer representing the fine amount.

   EXPLANATION
   We compare the hours input using standard if-else conditionals to determine and print the fine.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int hours;
    if (cin >> hours) {
        if (hours <= 2) {
            cout << 100 << "\n";
        } else if (hours <= 5) {
            cout << 50 << "\n";
        } else {
            cout << 20 << "\n";
        }
    }
    return 0;
}

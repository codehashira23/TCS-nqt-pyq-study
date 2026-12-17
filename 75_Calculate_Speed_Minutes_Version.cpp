/*
   TCS NQT PYQ 75: Calculate Speed (km/h) (Minutes version)
   Source: Verified PYQ
   Difficulty: Easy
   Topics: Math, Simulation

   QUESTION
   You are given distance (in kilometers) and time (in minutes). Convert time into hours, and calculate the speed in km/h. Constraints: Time must be in the range 1 to 60 minutes (inclusive). If time is outside this range, print "Error".

   CONSTRAINTS
   - 1 <= time_min <= 60
   - distance >= 0

   INPUT FORMAT
   Two numbers representing distance (float/double) and time in minutes (int).

   OUTPUT FORMAT
   The calculated speed in km/h or the word "Error".

   EXPLANATION
   First, validate if the time falls in the range [1, 60]. If it is not, print "Error". Otherwise, divide the minutes by 60.0 to obtain hours, then compute and print `distance / hours`.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    double dist;
    int time_min;
    if (cin >> dist >> time_min) {
        if (time_min < 1 || time_min > 60) {
            cout << "Error\n";
        } else {
            double time_hours = time_min / 60.0;
            cout << (dist / time_hours) << "\n";
        }
    }
    return 0;
}

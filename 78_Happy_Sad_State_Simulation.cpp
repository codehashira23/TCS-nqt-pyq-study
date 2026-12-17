/*
   TCS NQT PYQ 78: Happy-Sad State Simulation
   Source: Verified PYQ
   Difficulty: Medium
   Topics: Simulation, Math

   QUESTION
   Given an integer N representing the number of people initially in the Happy state (and Sad state count is 0). At each iteration, people transition between states according to these rules:
   - From Happy state: 70% become Sad, 30% remain Happy.
   - From Sad state: 50% remain Sad, 50% become Happy.
   Simulate this process for 4 iterations and print the final number of Happy and Sad people (rounded to 2 decimal places).

   CONSTRAINTS
   - 1 <= N <= 10^6

   INPUT FORMAT
   A single integer N.

   OUTPUT FORMAT
   Print the count of Happy and Sad people formatted as: "Happy: [value], Sad: [value]", rounded to 2 decimal places.

   EXPLANATION
   We initialize `happy = N` and `sad = 0.0`. In each of the 4 iterations, we calculate:
   - `next_happy = 0.3 * happy + 0.5 * sad`
   - `next_sad = 0.7 * happy + 0.5 * sad`
   We then update `happy = next_happy` and `sad = next_sad`. Finally, we print the counts using `fixed` and `setprecision(2)`.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    double n;
    if (cin >> n) {
        double happy = n, sad = 0.0;
        for (int i = 0; i < 4; i++) {
            double next_happy = 0.3 * happy + 0.5 * sad;
            double next_sad = 0.7 * happy + 0.5 * sad;
            happy = next_happy;
            sad = next_sad;
        }
        cout << fixed << setprecision(2);
        cout << "Happy: " << happy << ", Sad: " << sad << "\n";
    }
    return 0;
}

/*
   TCS NQT PYQ 81: Odd Ticket Prices Analysis
   Source: Verified PYQ
   Difficulty: Easy
   Topics: Array, Math, Simulation

   QUESTION
   A movie theatre has ticket prices stored in an array of size N. Find all odd ticket prices, compute their sum, count, and average (printed with 2 decimal places). Print: sum count average.

   CONSTRAINTS
   - 1 <= N <= 1000
   - Prices are positive integers.

   INPUT FORMAT
   - First line: N
   - Second line: N space-separated integers representing ticket prices.

   OUTPUT FORMAT
   Print space-separated values: sum count average. Average must be formatted to 2 decimal places.

   EXPLANATION
   We iterate through the ticket prices and filter for numbers where `price % 2 != 0`. We sum these numbers, count how many there are, and then divide the sum by the count to get the average. If count is 0, print "0 0 0.00".
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (cin >> n) {
        long long sum = 0;
        int count = 0;
        for (int i = 0; i < n; i++) {
            int price;
            cin >> price;
            if (price % 2 != 0) {
                sum += price;
                count++;
            }
        }
        if (count == 0) {
            cout << "0 0 0.00\n";
        } else {
            double avg = (double)sum / count;
            cout << sum << " " << count << " " << fixed << setprecision(2) << avg << "\n";
        }
    }
    return 0;
}

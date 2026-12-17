/*
   TCS NQT PYQ 74: Matrix Row Prime Validation
   Source: Verified PYQ
   Difficulty: Medium
   Topics: Matrix, Math, Prime

   QUESTION
   Given integers m and n, representing the rows and columns of a matrix, followed by m x n elements representing the matrix. Check whether each row contains at least one prime number. Print "Yes" or "No".

   CONSTRAINTS
   - 1 <= m, n <= 100
   - Matrix elements are positive integers.

   INPUT FORMAT
   - Two integers: m and n
   - The next lines contain m rows, each containing n integers.

   OUTPUT FORMAT
   Print "Yes" if each row contains at least one prime number, otherwise print "No".

   EXPLANATION
   We read the matrix row-by-row. For each row, we scan the elements and use a helper function to verify if any element is prime. If any row is scanned without finding any prime number, we immediately flag it and output "No". If all rows pass, we output "Yes".
*/

#include <bits/stdc++.h>
using namespace std;

bool isPrime(int k) {
    if (k < 2) return false;
    for (int i = 2; i * i <= k; i++) {
        if (k % i == 0) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m, n;
    if (cin >> m >> n) {
        bool allRowsHavePrime = true;
        for (int i = 0; i < m; i++) {
            bool rowHasPrime = false;
            for (int j = 0; j < n; j++) {
                int val;
                cin >> val;
                if (isPrime(val)) {
                    rowHasPrime = true;
                }
            }
            if (!rowHasPrime) {
                allRowsHavePrime = false;
            }
        }
        if (allRowsHavePrime) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }
    return 0;
}

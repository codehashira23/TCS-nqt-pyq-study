/*
   TCS NQT PYQ 84: Check Trapezoid Matrix
   Source: Verified PYQ
   Difficulty: Easy
   Topics: Matrix, Arrays, Simulation

   QUESTION
   Input a 3x3 matrix. Check if it is an upper triangular (trapezoid) matrix (i.e. all elements below the main diagonal must be 0). If it is trapezoid, sum the first row elements. If the sum equals 10, print the sum, otherwise print "Sum is not 10". If not trapezoid, multiply the first row elements and print the product.

   CONSTRAINTS
   - Matrix size is fixed at 3x3.
   - Elements are integers.

   INPUT FORMAT
   A 3x3 matrix of space-separated integers.

   OUTPUT FORMAT
   The calculated sum (or "Sum is not 10") or the first row product.

   EXPLANATION
   We check cells under the main diagonal: (1,0), (2,0), and (2,1). If any of these elements is non-zero, the matrix is not upper triangular. If it is upper triangular (trapezoid), we check if the sum of row 0 elements is 10. If not trapezoid, we print the product of row 0 elements.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int matrix[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> matrix[i][j];
        }
    }
    
    bool isTrapezoid = true;
    for (int i = 1; i < 3; i++) {
        for (int j = 0; j < i; j++) {
            if (matrix[i][j] != 0) {
                isTrapezoid = false;
            }
        }
    }
    
    if (isTrapezoid) {
        int sum = matrix[0][0] + matrix[0][1] + matrix[0][2];
        if (sum == 10) {
            cout << sum << "\n";
        } else {
            cout << "Sum is not 10\n";
        }
    } else {
        long long product = (long long)matrix[0][0] * matrix[0][1] * matrix[0][2];
        cout << product << "\n";
    }
    return 0;
}

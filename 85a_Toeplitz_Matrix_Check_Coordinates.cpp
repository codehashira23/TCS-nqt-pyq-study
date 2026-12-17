/*
   TCS NQT PYQ 85a: Toeplitz Matrix Check (Coordinates Scan Approach)
   Source: Verified PYQ
   Difficulty: Easy
   Topics: Matrix, Array

   QUESTION
   Given rows and cols, and matrix elements. A matrix is Toeplitz if every diagonal from top-left to bottom-right contains the same elements.

   APPROACH
   This is the standard coordinates scan method. A cell matrix[i][j] is part of the same diagonal as matrix[i-1][j-1]. Thus, we traverse the matrix starting from row 1 and column 1, verifying that `matrix[i][j] == matrix[i - 1][j - 1]`. If all elements match, the matrix is Toeplitz. This runs in O(R * C) time and O(1) auxiliary space.

   CONSTRAINTS
   - 1 <= R, C <= 100

   INPUT FORMAT
   - First line: R and C (rows and columns)
   - Followed by R rows containing C space-separated integers.

   OUTPUT FORMAT
   Print "Yes" if the matrix is Toeplitz, otherwise print "No".
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int r, c;
    if (cin >> r >> c) {
        vector<vector<int>> matrix(r, vector<int>(c));
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                cin >> matrix[i][j];
            }
        }
        
        bool isToeplitz = true;
        for (int i = 1; i < r; i++) {
            for (int j = 1; j < c; j++) {
                if (matrix[i][j] != matrix[i - 1][j - 1]) {
                    isToeplitz = false;
                    break;
                }
            }
            if (!isToeplitz) break;
        }
        
        if (isToeplitz) cout << "Yes\n";
        else cout << "No\n";
    }
    return 0;
}

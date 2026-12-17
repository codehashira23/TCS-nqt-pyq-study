/*
   TCS NQT PYQ 85b: Toeplitz Matrix Check (Diagonal Grouping Map Approach)
   Source: Verified PYQ
   Difficulty: Easy
   Topics: Matrix, Array, Map

   QUESTION
   Given rows and cols, and matrix elements. A matrix is Toeplitz if every diagonal from top-left to bottom-right contains the same elements.

   APPROACH
   This is the diagonal grouping approach using a hash map. For any cell matrix[i][j], the diagonal it belongs to is uniquely identified by the index difference `i - j`. We traverse the matrix and store the first encountered element of each diagonal in a map with key `i - j`. If we find another element in cell (i, j) that does not match the stored value of key `i - j`, it is not Toeplitz. This runs in O(R * C) time and O(R + C) auxiliary space.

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
        unordered_map<int, int> diag_map;
        bool isToeplitz = true;
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                int val;
                cin >> val;
                int diag_id = i - j;
                if (diag_map.find(diag_id) == diag_map.end()) {
                    diag_map[diag_id] = val;
                } else if (diag_map[diag_id] != val) {
                    isToeplitz = false;
                }
            }
        }
        if (isToeplitz) cout << "Yes\n";
        else cout << "No\n";
    }
    return 0;
}

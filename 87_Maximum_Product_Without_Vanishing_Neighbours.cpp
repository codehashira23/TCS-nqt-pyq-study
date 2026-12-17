/*
   TCS NQT PYQ 87: Maximum Product Without Vanishing Neighbours
   Source: Verified PYQ
   Difficulty: Easy
   Topics: Math, Series

   QUESTION
   Given integers n and m. Calculate the product of n and the sum of all even numbers from 2 up to m.

   CONSTRAINTS
   - 1 <= n, m <= 10000

   INPUT FORMAT
   Two space-separated integers: n and m.

   OUTPUT FORMAT
   Print a single integer representing the product.

   EXPLANATION
   We extract all even numbers in the range [1, m] (starting from 2 up to m with a step of 2) and compute their sum. Multiply the resulting sum by n to obtain the final answer.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    if (cin >> n >> m) {
        long long sum = 0;
        for (int i = 2; i <= m; i += 2) {
            sum += i;
        }
        cout << (n * sum) << "\n";
    }
    return 0;
}

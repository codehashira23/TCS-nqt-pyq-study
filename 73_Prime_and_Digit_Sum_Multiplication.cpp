/*
   TCS NQT PYQ 73: Prime & Digit Sum Multiplication
   Source: Verified PYQ
   Difficulty: Medium
   Topics: Math, Primes, Digit Sum

   QUESTION
   You are given two integers m and n. Find the m-th prime number. Compute its digit sum repeatedly until it becomes a single digit. Multiply the prime number with that single digit and print the result.

   CONSTRAINTS
   - 1 <= m <= 10000
   - n is given but not necessarily used for computation, depending on shifts.

   INPUT FORMAT
   Two space-separated integers: m and n.

   OUTPUT FORMAT
   A single integer representing the product.

   EXPLANATION
   We check numbers starting from 2 to find the m-th prime using trial division. Once found, we reduce the prime value to its digital root. The digital root of a positive integer is its remainder modulo 9 (or 9 if divisible by 9). Finally, we print the product of the prime and its digital root.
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

int nthPrime(int m) {
    int count = 0, num = 1;
    while (count < m) {
        num++;
        if (isPrime(num)) count++;
    }
    return num;
}

int singleDigitSum(int val) {
    if (val == 0) return 0;
    return (val % 9 == 0) ? 9 : (val % 9);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m, n;
    if (cin >> m >> n) {
        int p = nthPrime(m);
        int s = singleDigitSum(p);
        cout << p * s << "\n";
    }
    return 0;
}

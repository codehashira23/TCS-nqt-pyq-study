/*
   TCS NQT PYQ 86: Medical Store Digital Database
   Source: Verified PYQ
   Difficulty: Easy
   Topics: Struct, Searching, Simulation

   QUESTION
   Design a structure to store medicine details containing unique ID, medicine name, and stock level (2 = Full Stock, 1 = Half Stock, 0 = Out of Stock). Search for a medicine using its ID, and print its name and availability message. If ID not found, print "Medicine ID not found".

   CONSTRAINTS
   - 1 <= N <= 1000
   - Stock level is one of {0, 1, 2}.

   INPUT FORMAT
   - First line: N (number of medicines)
   - Next N lines: ID, name (string without space), and stock level (0/1/2) for each medicine.
   - Last line: searchId (ID to search for)

   OUTPUT FORMAT
   Availability message or "Medicine ID not found".
*/

#include <bits/stdc++.h>
using namespace std;

struct Medicine {
    int id;
    string name;
    int stock; // 2: Full Stock, 1: Half Stock, 0: Out of Stock
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (cin >> n) {
        vector<Medicine> medicines(n);
        for (int i = 0; i < n; i++) {
            cin >> medicines[i].id >> medicines[i].name >> medicines[i].stock;
        }
        int searchId;
        cin >> searchId;
        
        bool found = false;
        for (int i = 0; i < n; i++) {
            if (medicines[i].id == searchId) {
                found = true;
                cout << "\nMedicine Found: " << medicines[i].name << "\n";
                if (medicines[i].stock == 2) {
                    cout << "Stock Level: Full Stock\nMedicine Available\n";
                } else if (medicines[i].stock == 1) {
                    cout << "Stock Level: Half Stock\nMedicine Available\n";
                } else {
                    cout << "Stock Level: Out of Stock\nMedicine Not Available\n";
                }
                break;
            }
        }
        if (!found) {
            cout << "Medicine ID not found\n";
        }
    }
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        char ch;
        cin >> ch;
        
        // Match the character to its corresponding ship class
        if (ch == 'B' || ch == 'b') {
            cout << "BattleShip\n";
        } else if (ch == 'C' || ch == 'c') {
            cout << "Cruiser\n";
        } else if (ch == 'D' || ch == 'd') {
            cout << "Destroyer\n";
        } else if (ch == 'F' || ch == 'f') {
            cout << "Frigate\n";
        }
    }

    return 0;
}
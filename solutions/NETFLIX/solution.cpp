#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int a, b, c, x;
        cin >> a >> b >> c >> x;

        // Use a map/frequency counter or direct checking of pairs
        // Here we store the amounts in a vector and check combinations using their indices
        vector<int> amounts = {a, b, c};
        
        bool possible = false;
        // Check all pairs among the 3 individuals
        for (int i = 0; i < 3; i++) {
            for (int j = i + 1; j < 3; j++) {
                if (amounts[i] + amounts[j] >= x) {
                    possible = true;
                    break;
                }
            }
            if (possible) break;
        }

        if (possible) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
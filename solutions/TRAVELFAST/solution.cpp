#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;

        // Compare the travel times for BIKE (x) and CAR (y)
        if (x < y) {
            cout << "BIKE\n";
        } else if (y < x) {
            cout << "CAR\n";
        } else {
            cout << "SAME\n";
        }
    }

    return 0;
}
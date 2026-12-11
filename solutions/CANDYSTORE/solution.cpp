#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;

        // If actual sales are less than or equal to the goal
        if (y <= x) {
            cout << y << "\n";
        } 
        // If sales exceed the goal, base goal earns 1 rupee each, extras earn 2 rupees each
        else {
            int extra = y - x;
            cout << x + extra * 2 << "\n";
        }
    }

    return 0;
}
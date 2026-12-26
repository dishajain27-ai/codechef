#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long X, Y, Z;
    cin >> X >> Y >> Z;

    // Total time spent playing the levels
    long long play_time = X * Y;

    // Number of breaks needed: Chef takes a break after every 3 levels.
    // If X is a multiple of 3, he takes (X / 3) - 1 breaks.
    // Otherwise, he takes (X / 3) breaks.
    long long breaks = (X - 1) / 3;

    long long total_time = play_time + (breaks * Z);
    cout << total_time << "\n";
}

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
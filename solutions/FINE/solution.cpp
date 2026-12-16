#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;

        // Determine the fine based on speed X
        if (x <= 70) {
            cout << 0 << "\n";
        } else if (x <= 100) {
            cout << 500 << "\n";
        } else {
            cout << 2000 << "\n";
        }
    }

    return 0;
}
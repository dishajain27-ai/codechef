#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;

        // Cost for 100 days using disposable masks (1 mask lasts 1 day -> 100 masks needed)
        int cost_disp = x * 100;
        // Cost for 100 days using cloth masks (1 mask lasts 10 days -> 10 masks needed)
        int cost_cloth = y * 10;

        // Compare costs; in case of a tie, choose cloth (eco-friendly)
        if (cost_cloth <= cost_disp) {
            cout << "CLOTH\n";
        } else {
            cout << "DISPOSABLE\n";
        }
    }

    return 0;
}
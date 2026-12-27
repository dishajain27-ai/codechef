#include <iostream>

using namespace std;

void solve() {
    int w, x, y, z;
    if (!(cin >> w >> x >> y >> z)) return;

    if (w == x || w == y || w == z ||
        w == x + y || w == x + z || w == y + z ||
        w == x + y + z) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }

    return 0;
}
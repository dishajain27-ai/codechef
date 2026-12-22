#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize input/output operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x, y;
    if (cin >> x >> y) {
        int ans = (y / 2) + (x - y);
        cout << ans << "\n";
    }

    return 0;
}
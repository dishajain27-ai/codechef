#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long x, p, q;
        cin >> x >> p >> q;
        
        // Passengers without tickets must pay the fine X
        long long ans = (p - q) * x;
        cout << ans << "\n";
    }

    return 0;
}
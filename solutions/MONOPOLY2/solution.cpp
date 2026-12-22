#include <bits/stdc++.h>
using namespace std;

void solve() {
    int p, q, r, s;
    cin >> p >> q >> r >> s;
    
    int total = p + q + r + s;
    
    // Check if any company's profit is strictly greater than the sum of all other companies
    // This is equivalent to checking if max_profit * 2 > total_profit
    if (p > total - p || q > total - q || r > total - r || s > total - s) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        
        // Maximum tastiness is the max of first ingredient plus max of second ingredient
        int ans = max(a, b) + max(c, d);
        cout << ans << "\n";
    }
    
    return 0;
}
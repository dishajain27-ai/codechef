#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        int ans = 0;
        for (int i = 0; i < n; ++i) {
            int doll;
            cin >> doll;
            ans ^= doll; // XOR all doll types to find the unpaired one
        }
        
        cout << ans << "\n";
    }

    return 0;
}
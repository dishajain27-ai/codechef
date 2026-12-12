#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x, y, z;
        cin >> x >> y >> z;
        
        // Calculate total credits: 4 for each RTP (x), 2 for each Audit (y), 0 for Non-RTP (z)
        int total_credits = (x * 4) + (y * 2);
        
        cout << total_credits << "\n";
    }

    return 0;
}
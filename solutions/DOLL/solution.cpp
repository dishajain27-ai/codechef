#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long k;
        cin >> n >> k;

        int count = 0;
        for (int i = 0; i < n; i++) {
            long long h;
            cin >> h;
            // Any player strictly taller than Gi-Hun and Ali (height K) 
            // must get shot so that Ali is visible in the line of sight.
            if (h > k) {
                count++;
            }
        }

        cout << count << "\n";
    }

    return 0;
}
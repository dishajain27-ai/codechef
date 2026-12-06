#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long n, x, k;
        cin >> n >> x >> k;

        // Calculate total cost and use a frequency map to cache/verify results if needed
        long long total_cost = n * x;
        
        map<string, bool> party_status;
        party_status["YES"] = (k >= total_cost);

        if (party_status["YES"]) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
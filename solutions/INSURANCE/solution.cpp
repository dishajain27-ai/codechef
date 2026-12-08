#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    // Using a frequency map to cache results of previously seen insurance queries
    map<pair<int, int>, int> rebateCache;

    while (t--) {
        int x, y;
        cin >> x >> y;

        // Check if we already computed this pair
        if (rebateCache.find({x, y}) != rebateCache.end()) {
            cout << rebateCache[{x, y}] << "\n";
        } else {
            // Compute the rebated amount: min of repair cost and maximum limit
            int rebatedAmount = min(x, y);
            rebateCache[{x, y}] = rebatedAmount;
            cout << rebatedAmount << "\n";
        }
    }

    return 0;
}
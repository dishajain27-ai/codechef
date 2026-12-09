#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Maximum distance Chef can travel with X litres of fuel (5 km per litre)
        long long max_distance = x * 5;
        
        // Check if the maximum distance is at least the distance to home
        if (max_distance >= y) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
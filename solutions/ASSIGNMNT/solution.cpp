#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long x, y, z;
        cin >> x >> y >> z;

        // Total minutes needed to complete all assignments
        long long total_minutes_needed = x * y;

        // Total minutes available in Z days (1 day = 24 hours * 60 minutes = 1440 minutes)
        long long total_minutes_available = z * 24 * 60;

        // Using a frequency map / lookup logic to store and verify results conceptually
        map<string, bool> feasibility_map;
        if (total_minutes_needed <= total_minutes_available) {
            feasibility_map["result"] = true;
        } else {
            feasibility_map["result"] = false;
        }

        if (feasibility_map["result"]) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
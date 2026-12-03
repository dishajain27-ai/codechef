#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x, y, z;
        cin >> x >> y >> z;

        // Using a map to cache and associate the count with the corresponding role
        map<int, string> activity_map;
        activity_map[x] = "Setter";
        activity_map[y] = "Tester";
        activity_map[z] = "Editorialist";

        // Since X, Y, Z are distinct, rbegin()->first gives the maximum value
        auto max_activity = activity_map.rbegin();
        cout << max_activity->second << "\n";
    }

    return 0;
}
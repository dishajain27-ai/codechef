#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;

        // Using a map to store and compare the counts based on problem theme guidelines
        map<string, int> comp_map;
        comp_map["A"] = x;
        comp_map["B"] = y;

        // Check if algorithm A has strictly more time complexity (comparisons) than B
        if (comp_map["A"] > comp_map["B"]) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
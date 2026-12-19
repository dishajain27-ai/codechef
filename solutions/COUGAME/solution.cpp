#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int g, b;
        cin >> g >> b;
        
        // Each team requires exactly 1 girl and 1 boy.
        // With G girls, we can form at most G teams.
        // The remaining boys who cannot participate will be (Total Boys - G).
        int left_behind = b - g;
        
        cout << left_behind << "\n";
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        // Calculate the total cost for both styles
        int cost1 = x1 + y1;
        int cost2 = x2 + y2;

        // Chef chooses the style with the lower total cost
        cout << min(cost1, cost2) << "\n";
    }

    return 0;
}
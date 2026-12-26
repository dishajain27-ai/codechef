#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long x, y;
        cin >> x >> y;

        // Total expenditure for 30 days
        long long total_expense = 30 * y;

        // Check if Akshat has enough money
        if (x >= total_expense) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
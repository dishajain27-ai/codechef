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

        // Use a frequency map to categorize the costs
        map<long long, int> cost_freq;
        cost_freq[x]++;
        cost_freq[y]++;

        if (x < y) {
            cout << "REPAIR\n";
        } else if (x > y) {
            cout << "NEW PHONE\n";
        } else {
            cout << "ANY\n";
        }
    }

    return 0;
}
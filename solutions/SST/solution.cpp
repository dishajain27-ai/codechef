#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;

        // Calculate valuations: val1 = A / 0.10 = 10 * A, val2 = B / 0.20 = 5 * B
        long long val1 = a * 10;
        long long val2 = b * 5;

        if (val1 > val2) {
            cout << "FIRST\n";
        } else if (val2 > val1) {
            cout << "SECOND\n";
        } else {
            cout << "ANY\n";
        }
    }

    return 0;
}
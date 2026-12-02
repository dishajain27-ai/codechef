#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int x;
        cin >> x;
        // Each minute has 60 seconds, and submissions are every 30 seconds.
        // Thus, 2 submissions per minute.
        cout << x * 2 << "\n";
    }

    return 0;
}
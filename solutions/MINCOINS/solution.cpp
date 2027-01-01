#include <bits/stdc++.h>
using namespace std;

void solve() {
    int x;
    cin >> x;

    // If the amount is not divisible by 5, it's impossible to pay using 5 and 10 rupee coins.
    if (x % 5 != 0) {
        cout << -1 << "\n";
        return;
    }

    // To minimize the number of coins, we should use as many 10-rupee coins as possible.
    int coins_10 = x / 10;
    int remainder = x % 10;
    int coins_5 = remainder / 5;

    cout << coins_10 + coins_5 << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
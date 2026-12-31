#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x;
    if (cin >> x) {
        if (x < 3) {
            cout << "GOLD\n";
        } else if (x < 6) {
            cout << "SILVER\n";
        } else {
            cout << "BRONZE\n";
        }
    }

    return 0;
}
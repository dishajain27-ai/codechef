#include <iostream>

using namespace std;

void solve() {
    int n, x, y;
    cin >> n >> x >> y;
    
    // Chef can achieve Y marks if Y is a multiple of X 
    // and the number of problems needed (Y / X) does not exceed N.
    if (y % x == 0 && (y / x) <= n) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }

    return 0;
}
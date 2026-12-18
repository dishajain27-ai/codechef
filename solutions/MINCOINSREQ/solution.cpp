#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        // To minimize the number of 1-rupee coins, we should use as many 10-rupee notes as possible.
        // Therefore, the number of 1-rupee coins needed is simply the remainder when X is divided by 10.
        cout << x % 10 << "\n";
    }
    
    return 0;
}
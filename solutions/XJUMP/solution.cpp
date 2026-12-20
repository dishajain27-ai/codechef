#include <bits/stdc++.h>
using namespace std;

void solve() {
    int x, y;
    cin >> x >> y;
    
    // To minimize moves, we should use the largest jump (y) as many times as possible.
    int large_jumps = x / y;
    int remaining_steps = x % y;
    
    // Total moves = number of y-step jumps + number of 1-step jumps
    cout << large_jumps + remaining_steps << "\n";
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
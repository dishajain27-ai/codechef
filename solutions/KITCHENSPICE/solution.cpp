#include <bits/stdc++.h>
using namespace std;

// Function to determine the spice category based on the level X
void solve_case() {
    int x;
    cin >> x;
    
    if (x < 4) {
        cout << "MILD\n";
    } else if (x < 7) {
        cout << "MEDIUM\n";
    } else {
        cout << "HOT\n";
    }
}

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
    
    return 0;
}
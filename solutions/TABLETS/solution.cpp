#include <bits/stdc++.h>
using namespace std;

// Function to check if Chef has enough tablets
void solve_case() {
    int x, y;
    cin >> x >> y;
    
    // Chef needs 3 tablets a day for X days, so total needed is 3 * X
    if (y >= 3 * x) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
    
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

// Helper function to solve an individual test case
void solve_case() {
    int x;
    cin >> x;
    
    if (x <= 3) {
        cout << "BRONZE\n";
    } else if (x <= 6) {
        cout << "SILVER\n";
    } else {
        cout << "GOLD\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
    
    return 0;
}
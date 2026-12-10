#include <bits/stdc++.h>
using namespace std;

// Function to check if the AQI is strictly below 100
void solve_case() {
    int x;
    cin >> x;
    
    // The government keeps AQI strictly below 100
    if (x < 100) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    // Since there is only 1 test case per file for this specific problem,
    // we just call solve_case once. If multiple test cases were present,
    // we would wrap it in a while(t--) loop.
    solve_case();
    
    return 0;
}
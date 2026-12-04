#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int a, b, c;
    cin >> a >> b >> c;
    // The final score is the maximum of the three throw distances
    int max_score = max({a, b, c});
    cout << max_score << "\n";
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
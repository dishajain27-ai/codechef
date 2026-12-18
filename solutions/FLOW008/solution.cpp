#include <bits/stdc++.h>
using namespace std;

// Helper function to process a single test case
void solve_case() {
    int n;
    cin >> n;
    
    // If the number is strictly less than 10, thank the helper
    if (n < 10) {
        cout << "Thanks for helping Chef!\n";
    } else {
        cout << "-1\n";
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
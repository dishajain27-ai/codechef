#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int A, B, C, D;
    cin >> A >> B >> C >> D;
    
    int cost1 = A - C;
    int cost2 = B - D;
    
    if (cost1 < cost2) {
        cout << "First\n";
    } else if (cost2 < cost1) {
        cout << "Second\n";
    } else {
        cout << "Any\n";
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
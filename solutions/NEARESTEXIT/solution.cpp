#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int x;
    cin >> x;
    
    // The first exit is at seat 1, and the second is at seat 100.
    // Distance to LEFT exit (seat 1) is (x - 1).
    // Distance to RIGHT exit (seat 100) is (100 - x).
    // If the distance to the left exit is strictly less than 50, 
    // or if it's 50 (tie), the problem statement implies LEFT for 50 (as per sample 2).
    if (x <= 50) {
        cout << "LEFT\n";
    } else {
        cout << "RIGHT\n";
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
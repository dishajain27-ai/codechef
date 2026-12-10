#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int n, m;
    cin >> n >> m;
    // Calculate total capacity: each 5-seater holds 5, each 7-seater holds 7
    int total_people = (n * 5) + (m * 7);
    cout << total_people << "\n";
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
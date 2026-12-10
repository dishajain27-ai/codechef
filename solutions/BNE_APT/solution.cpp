#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    long long n, m;
    long long x, y;
    cin >> n >> m;
    cin >> x >> y;
    
    // Total treats = (people in Bones * treats per person) + (people in Blood * treats per person)
    long long total_treats = (n * x) + (m * y);
    cout << total_treats << "\n";
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    // The problem implies a single test case per file based on the sample,
    // but we can handle it directly or inside a test case loop if necessary.
    // Here, there is only one test case per run.
    solve_case();
    
    return 0;
}
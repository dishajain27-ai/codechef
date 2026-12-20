#include <bits/stdc++.h>
using namespace std;

// Function to calculate the final account balance after Z months
void solve_case() {
    long long w, x, y, z;
    cin >> w >> x >> y >> z;
    
    // Final balance = Initial balance + (Monthly deposit - Monthly deduction) * Number of months
    long long final_balance = w + (x - y) * z;
    cout << final_balance << "\n";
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
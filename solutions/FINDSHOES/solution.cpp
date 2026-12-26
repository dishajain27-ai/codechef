#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    
    // Chef needs n left shoes and n right shoes in total (2 * n shoes).
    // He already has m left shoes.
    // However, he cannot use more left shoes than the number of right shoes he gets,
    // because a pair requires one left and one right.
    // Specifically, if he has m left shoes and m <= n, he can use all of them and 
    // needs to buy (n - m) left shoes and n right shoes.
    // If m > n, he can only use n left shoes, and he still needs n right shoes.
    
    int left_needed = max(0, n - m);
    int right_needed = n;
    
    cout << left_needed + right_needed << "\n";
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        // Bob's answers are opposite, so his score is total questions minus Alice's score
        cout << n - k << "\n";
    }
    
    return 0;
}
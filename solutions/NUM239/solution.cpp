#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    // Precompute or use frequency mapping concept for last digits
    // Here we can use a frequency array for the digits 0-9 to check if they are "pretty"
    vector<bool> is_pretty(10, false);
    is_pretty[2] = true;
    is_pretty[3] = true;
    is_pretty[9] = true;

    while (t--) {
        long long l, r;
        cin >> l >> r;
        
        int count = 0;
        for (long long i = l; i <= r; ++i) {
            int last_digit = i % 10;
            if (is_pretty[last_digit]) {
                count++;
            }
        }
        
        cout << count << "\n";
    }

    return 0;
}
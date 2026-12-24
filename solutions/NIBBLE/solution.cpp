#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    // Frequency mapping to store and count results if needed
    unordered_map<int, string> memo;

    while (t--) {
        int n;
        cin >> n;

        // Check if the result is already in the cache/map
        if (memo.find(n) == memo.end()) {
            // A nibble is 4 bits. A program is Good if N is divisible by 4.
            if (n % 4 == 0) {
                memo[n] = "Good";
            } else {
                memo[n] = "Not Good";
            }
        }

        cout << memo[n] << "\n";
    }

    return 0;
}
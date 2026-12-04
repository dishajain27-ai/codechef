#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    // Using a map to store frequencies of elements
    map<int, int, greater<int>> freq;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }
    
    // Take the two largest distinct keys from the map
    auto it = freq.begin();
    int largest = it->first;
    it++;
    int second_largest = it->first;
    
    // Output the sum of the two largest distinct integers
    cout << largest + second_largest << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
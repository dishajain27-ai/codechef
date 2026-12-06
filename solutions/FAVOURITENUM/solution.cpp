#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int a;
        cin >> a;
        
        // Check conditions for Alice and Bob
        if (a % 2 == 0 && a % 7 == 0) {
            cout << "Alice\n";
        } else if (a % 2 != 0 && a % 9 == 0) {
            cout << "Bob\n";
        } else {
            cout << "Charlie\n";
        }
    }
    
    return 0;
}
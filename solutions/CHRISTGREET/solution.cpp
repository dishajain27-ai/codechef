#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int x;
    if (cin >> x) {
        if (x == 25) {
            cout << "CHRISTMAS\n";
        } else {
            cout << "ORDINARY\n";
        }
    }
    
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        // Calculate minimum cars required (ceiling of N / 4)
        int cars = (n + 3) / 4;
        cout << cars << "\n";
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x, a, b;
        cin >> x >> a >> b;
        
        // Easy problems are worth 1 point, hard problems are worth 2 points
        int total_score = a * 1 + b * 2;
        
        if (total_score >= x) {
            cout << "Qualify\n";
        } else {
            cout << "NotQualify\n";
        }
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b;
    if (cin >> a >> b) {
        // The height of the fraction a/b is defined as the maximum of a and b.
        cout << max(a, b) << "\n";
    }

    return 0;
}
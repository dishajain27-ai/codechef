#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n;
        cin >> n;

        long long count = 0;
        // Count the number of factors of 5 in n!
        for (long long i = 5; n / i >= 1; i *= 5) {
            count += n / i;
        }

        cout << count << "\n";
    }

    return 0;
}
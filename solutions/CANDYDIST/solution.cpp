#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long n, m;
        cin >> n >> m;

        // Condition 1: Total candies N must be divisible by M (each friend gets equal candies).
        // Condition 2: Each friend must get an even number of candies.
        // This means (N / M) % 2 == 0, which is equivalent to:
        // N must be divisible by M, AND N / M must be even.
        if (n % m == 0 && (n / m) % 2 == 0) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }

    return 0;
}
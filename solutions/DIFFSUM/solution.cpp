#include <bits/stdc++.h>

using namespace std;

// Helper function to solve a single test case
void solve_case() {
    long long n1, n2;
    if (!(cin >> n1 >> n2)) return;

    // If the first number is greater than the second, print their difference.
    // Otherwise, print their sum.
    if (n1 > n2) {
        cout << (n1 - n2) << "\n";
    } else {
        cout << (n1 + n2) << "\n";
    }
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // This problem typically has a single test case containing two numbers.
    // However, we set up the structure cleanly.
    solve_case();

    return 0;
}
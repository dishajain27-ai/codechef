#include <bits/stdc++.h>
using namespace std;

// Helper function to check if a valid temperature exists satisfying all conditions
bool is_possible(int a, int b, int c) {
    // Alice wants temp >= A, Bob wants temp <= B, Charlie wants temp >= C.
    // Therefore, the maximum required temperature is max(A, C).
    // The maximum allowed temperature is B.
    // A valid temperature exists if and only if max(A, C) <= B.
    return max(a, c) <= b;
}

void solve_case() {
    int a, b, c;
    cin >> a >> b >> c;
    
    if (is_possible(a, b, c)) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }
}

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
    
    return 0;
}
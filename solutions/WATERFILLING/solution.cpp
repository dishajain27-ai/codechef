#include <iostream>

using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int b1, b2, b3;
    cin >> b1 >> b2 >> b3;
    
    // Count how many bottles are empty (represented by 0)
    int empty_count = (b1 == 0) + (b2 == 0) + (b3 == 0);
    
    // If at least two bottles are empty, she will fill them up
    if (empty_count >= 2) {
        cout << "Water filling time\n";
    } else {
        cout << "Not now\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
    
    return 0;
}
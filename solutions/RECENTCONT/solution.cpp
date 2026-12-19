#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        int start38_count = 0;
        int ltime108_count = 0;
        
        // Count occurrences of each contest code
        for (int i = 0; i < n; i++) {
            string code;
            cin >> code;
            if (code == "START38") {
                start38_count++;
            } else if (code == "LTIME108") {
                ltime108_count++;
            }
        }
        
        // Output the counts for START38 and LTIME108 respectively
        cout << start38_count << " " << ltime108_count << "\n";
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long r1, r2, r3;
        cin >> r1 >> r2 >> r3;

        // Use a frequency map to store the revenues for easy lookup and processing
        map<long long, int> freq;
        freq[r1]++;
        freq[r2]++;
        freq[r3]++;

        // Check if any company has strict monopoly (revenue > sum of other two)
        // Total sum of all revenues
        long long total_sum = r1 + r2 + r3;

        bool monopoly = false;
        if (r1 > total_sum - r1 || r2 > total_sum - r2 || r3 > total_sum - r3) {
            monopoly = true;
        }

        if (monopoly) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }

    return 0;
}
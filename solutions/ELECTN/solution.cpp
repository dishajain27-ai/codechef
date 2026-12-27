#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;

        // Using a frequency map (or vector counter) to count ages
        map<int, int> age_count;
        for (int i = 0; i < n; i++) {
            int age;
            cin >> age;
            age_count[age]++;
        }

        // Sum up the frequencies of all ages >= X
        int eligible_voters = 0;
        for (auto const& [age, count] : age_count) {
            if (age >= x) {
                eligible_voters += count;
            }
        }

        cout << eligible_voters << "\n";
    }

    return 0;
}
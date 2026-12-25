#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        string ans = "";
        // Process the string in chunks of 2 characters
        for (int i = 0; i < n; i += 2) {
            if (s[i] == '0' && s[i+1] == '0') ans += 'A';
            else if (s[i] == '0' && s[i+1] == '1') ans += 'T';
            else if (s[i] == '1' && s[i+1] == '0') ans += 'C';
            else if (s[i] == '1' && s[i+1] == '1') ans += 'G';
        }

        cout << ans << "\n";
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.length();
        
        // Count frequencies of characters in the first and second halves
        vector<int> count1(26, 0), count2(26, 0);
        
        for (int i = 0; i < n / 2; i++) {
            count1[s[i] - 'a']++;
        }
        
        // For odd length strings, skip the middle character
        int start2 = (n % 2 == 0) ? (n / 2) : (n / 2 + 1);
        for (int i = start2; i < n; i++) {
            count2[s[i] - 'a']++;
        }
        
        if (count1 == count2) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
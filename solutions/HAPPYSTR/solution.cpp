#include <bits/stdc++.h>
using namespace std;

bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

void solve() {
    string s;
    cin >> s;
    
    int n = s.length();
    int current_vowel_streak = 0;
    bool happy = false;
    
    // Check for contiguous vowels using a single pass (sliding window concept)
    for (int i = 0; i < n; i++) {
        if (isVowel(s[i])) {
            current_vowel_streak++;
            if (current_vowel_streak > 2) {
                happy = true;
                break;
            }
        } else {
            current_vowel_streak = 0;
        }
    }
    
    if (happy) {
        cout << "HAPPY\n";
    } else {
        cout << "SAD\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
# [Chef and Happy String (HAPPYSTR)](https://www.codechef.com/problems/HAPPYSTR)

- **Difficulty Rating:** 956
- **Solved in:** 1 attempt(s)

---

## Problem Summary
We are given a lowercase string $S$ consisting of English alphabets. The string is defined as **"HAPPY"** if it contains **strictly more than 2 vowels consecutively** (i.e., a contiguous substring of length 3 or more consisting entirely of vowels). Otherwise, the string is defined as **"SAD"**. 

The vowels are defined as `'a'`, `'e'`, `'i'`, `'o'`, and `'u'`. We need to determine whether the given string is "HAPPY" or "SAD" for multiple test cases.

---

## Intuition & Mathematical Observation
To solve this problem, we need to scan the string and keep track of the length of the current streak of consecutive vowels. 

- We iterate through each character of the string.
- If the current character is a vowel, we increment our vowel streak counter.
- If at any point this streak exceeds $2$ (i.e., reaches $3$ or more), the string meets the condition to be "HAPPY". We can immediately stop searching and output `"HAPPY"`.
- If the current character is a consonant, the contiguous vowel streak is broken, so we reset our streak counter back to $0$.
- If the loop finishes without the streak ever exceeding $2$, the string is `"SAD"`.

This approach uses a single pass, which is optimal for string processing problems of this scale.

---

## Complexity Analysis

- **Time Complexity:** $\mathcal{O}(N)$ per test case, where $N$ is the length of the string $S$. We iterate through the string at most once, and checking whether a character is a vowel takes $\mathcal{O}(1)$ time.
- **Space Complexity:** $\mathcal{O}(1)$ auxiliary space, as we only use a few variables (`current_vowel_streak`, `happy`) to track the state, excluding the space required to store the string itself.

---

## Solution Code

```cpp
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
    
    // Check for contiguous vowels using a single pass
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
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
```
# [Lapindromes (LAPIN)](https://www.codechef.com/problems/LAPIN)

- **Difficulty Rating**: 1159
- **Solved in**: 1 attempt(s)

---

## Problem Summary

A **Lapindrome** is defined as a string which, when split into two halves, has the two halves containing the same characters with the same frequencies, regardless of their order. If the length of the string is odd, the middle character is omitted. 

For example:
- `"abccab"` $\rightarrow$ Split into `"abc"` and `"cab"`. Both halves contain one `'a'`, one `'b'`, and one `'c'`. Thus, it is a Lapindrome (`YES`).
- `"rotor"` $\rightarrow$ Middle character `'t'` is ignored. Split into `"ro"` and `"or"`. Both contain one `'r'` and one `'o'`. Thus, it is a Lapindrome (`YES`).
- `"xyzxy"` $\rightarrow$ Middle character `'z'` is ignored. Split into `"xy"` and `"xy"`. Wait, `"xy"` and `"xy"` have the same characters, but let's look closely at `"abacaba"` $\rightarrow$ Split into `"aba"` and `""`? No, middle is `'c'`. First half `"aba"`, second half `"aba"`. 

Given $T$ test cases, for each string $s$, we need to determine whether it is a Lapindrome or not.

---

## Intuition & Mathematical Observation

To check if a string $s$ of length $n$ is a Lapindrome:
1. **Find the two halves**:
   - The first half starts at index $0$ and goes up to index $\frac{n}{2} - 1$.
   - The second half starts after the middle character. If $n$ is even, the second half starts at index $\frac{n}{2}$. If $n$ is odd, the middle character is at index $\frac{n}{2}$, so the second half starts at index $\frac{n}{2} + 1$.
2. **Frequency Matching**:
   - We can use frequency arrays (or hash maps) of size $26$ (since the strings consist of lowercase English letters) to count the occurrences of each character in both halves.
   - If the two frequency arrays are identical, the string is a Lapindrome, and we output `YES`; otherwise, `NO`.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(N)$ per test case, where $N$ is the length of the string. We iterate through the first half and the second half, taking linear time proportional to the string's length, and comparing two arrays of fixed size $26$ takes $\mathcal{O}(1)$ time.
- **Space Complexity**: $\mathcal{O}(1)$ additional space, as the frequency vectors are of a constant size ($26$), regardless of the input string length.

---

## Solution Code

```cpp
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
```
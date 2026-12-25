# [DNA Storage (DNASTORAGE)](https://www.codechef.com/problems/DNASTORAGE)

- **Difficulty Rating**: 801
- **Solved in**: 2 attempt(s)

---

## Problem Summary
The problem asks us to encode a binary string $S$ of length $N$ into a DNA sequence using a specific 2-to-1 character mapping. The mapping rules for every two consecutive bits are:
- `00` $\rightarrow$ `A`
- `01` $\rightarrow$ `T`
- `10` $\rightarrow$ `C`
- `11` $\rightarrow$ `G`

We are given the number of test cases, the length of the string $N$, and the binary string $S$ itself. For each test case, we need to output the resulting encoded DNA string.

---

## Intuition & Mathematical Observation
Since the encoding rules apply to pairs of bits, the string can be processed from left to right in chunks of size 2. 
- For a given index $i$, we examine the characters at $S[i]$ and $S[i+1]$.
- Depending on the combination of these two characters, we append the corresponding DNA base (`A`, `T`, `C`, or `G`) to our result string.
- Since $N$ is guaranteed to be even (as implied by the problem constraints for binary-to-DNA encoding), we can safely iterate through the string with a step of `2` (`i += 2`) without worrying about out-of-bound errors or trailing single characters.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(N)$ per test case, where $N$ is the length of the string. We iterate through the string of length $N$ in steps of 2, performing a constant number of operations at each step.
- **Space Complexity**: $\mathcal{O}(N)$ to store the resulting encoded string (`ans`).

---

## Solution Code

```cpp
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
```
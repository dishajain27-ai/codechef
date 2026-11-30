# [Chef and Dolls (MISSP)](https://www.codechef.com/problems/MISSP)

- **Difficulty Rating**: 1300
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has a collection of dolls of various types represented by integers. Except for one particular type of doll, every other type of doll appears an **even number of times** in the collection. Chef's task is to find the type of the doll that has an **odd number of appearances** (the unpaired doll).

We are given $T$ test cases. For each test case, we are given the total number of dolls $N$ (which is always odd, as $N = 2k + 1$) followed by $N$ integers representing the types of the dolls.

---

## Intuition & Mathematical Observation

A naive approach would be to count the frequencies of each doll type using a hash map or sorting the array, which would take $O(N \log N)$ or $O(N)$ time with extra space.

However, we can solve this optimally using the **Bitwise XOR ($^$) operator**, which has a very useful property for problems involving pairs:
1. $x \oplus x = 0$ (XORing a number with itself results in $0$).
2. $x \oplus 0 = x$ (XORing a number with $0$ leaves the number unchanged).
3. XOR is both commutative and associative.

Since every doll type appears an even number of times except for one, if we take the cumulative XOR sum of all the doll types in the input:
- All the pairs will cancel each other out ($x \oplus x = 0$).
- Only the single unpaired doll will remain at the end.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(N)$ per test case, where $N$ is the number of dolls. We iterate through the list of dolls once, performing a constant-time $\mathcal{O}(1)$ XOR operation for each. For $T$ test cases, the total time complexity is $\mathcal{O}(\sum N)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as we only use a single integer variable (`ans`) to keep track of the cumulative XOR sum, regardless of the input size.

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
        int n;
        cin >> n;
        
        int ans = 0;
        for (int i = 0; i < n; ++i) {
            int doll;
            cin >> doll;
            ans ^= doll; // XOR all doll types to find the unpaired one
        }
        
        cout << ans << "\n";
    }

    return 0;
}
```
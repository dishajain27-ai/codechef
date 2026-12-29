# [Counting Pretty Numbers (NUM239)](https://www.codechef.com/problems/NUM239)

- **Difficulty Rating**: 873
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Vasya likes numbers that are considered **"pretty"**. A number is pretty if its **last digit** is either **2, 3, or 9**. 

Given two integers, $L$ and $R$ (representing the range $[L, R]$ inclusive), we need to count how many numbers in this range are pretty.

---

## Intuition & Mathematical Observation
1. **Last Digit Property**: Whether a number is pretty depends *entirely* on its last digit (i.e., `number % 10`). The higher-order digits do not affect this condition.
2. **Pre-filtering**: We can create a boolean lookup array or table of size 10 where `is_pretty[last_digit]` is `true` for digits `2`, `3`, and `9`, and `false` otherwise.
3. **Range Traversal**: For each test case, we iterate through every number from $L$ to $R$, extract its last digit using the modulo operator (`i % 10`), check it against our lookup table, and increment our counter if it matches.

*(Note: Since the problem constraints for $L$ and $R$ typically allow for direct iteration within standard time limits for the given limits, a simple linear scan is fast enough.)*

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(R - L)$ per test case. Since we iterate from $L$ to $R$ and do $\mathcal{O}(1)$ work per number, the time taken is proportional to the size of the range.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space. We only use a fixed-size vector of size 10 to store the pretty digits lookup table.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    // Precompute or use frequency mapping concept for last digits
    // Here we can use a frequency array for the digits 0-9 to check if they are "pretty"
    vector<bool> is_pretty(10, false);
    is_pretty[2] = true;
    is_pretty[3] = true;
    is_pretty[9] = true;

    while (t--) {
        long long l, r;
        cin >> l >> r;
        
        int count = 0;
        for (long long i = l; i <= r; ++i) {
            int last_digit = i % 10;
            if (is_pretty[last_digit]) {
                count++;
            }
        }
        
        cout << count << "\n";
    }

    return 0;
}
```
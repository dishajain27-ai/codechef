# [Good Program (NIBBLE)](https://www.codechef.com/problems/NIBBLE)

- **Difficulty Rating**: 593
- **Solved in**: 1 attempt(s)

---

## Problem Summary
A computer uses bits, and a group of $4$ bits is called a nibble. You are given an integer $N$, representing the number of bits a program uses. 

We need to determine whether the program is "Good" or "Not Good". According to the problem statement, a program is considered **Good** if the total number of bits $N$ is a multiple of $4$ (i.e., it can be divided into an exact number of nibbles without any remainder). Otherwise, it is **Not Good**.

For each test case, we must output `Good` if $N$ is divisible by $4$, and `Not Good` otherwise.

---

## Intuition & Mathematical Observation
The definition of a "Good" program directly maps to a basic divisibility check. Since a nibble consists of $4$ bits, a valid total bit-count must be a multiple of $4$. 

Mathematically, $N$ is a multiple of $4$ if and only if the remainder of $N$ divided by $4$ is $0$, which can be checked using the modulo operator:
$$\text{if } N \pmod 4 == 0 \implies \text{"Good"}$$
$$\text{else} \implies \text{"Not Good"}$$

To further optimize repeated queries (though not strictly necessary given the constraints, but used in the solution), we can also memoize the results using a hash map (`unordered_map`).

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(T)$ where $T$ is the number of test cases. Each modulo check and map lookup/insertion takes $\mathcal{O}(1)$ average time.
- **Space Complexity**: $\mathcal{O}(U)$ where $U$ is the number of unique values of $N$ stored in the memoization map across all test cases. In the worst case, this is bounded by $\mathcal{O}(T)$.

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
    
    // Frequency mapping to store and count results if needed
    unordered_map<int, string> memo;

    while (t--) {
        int n;
        cin >> n;

        // Check if the result is already in the cache/map
        if (memo.find(n) == memo.end()) {
            // A nibble is 4 bits. A program is Good if N is divisible by 4.
            if (n % 4 == 0) {
                memo[n] = "Good";
            } else {
                memo[n] = "Not Good";
            }
        }

        cout << memo[n] << "\n";
    }

    return 0;
}
```
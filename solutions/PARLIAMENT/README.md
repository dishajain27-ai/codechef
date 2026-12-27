# [Parliament (PARLIAMENT)](https://www.codechef.com/problems/PARLIAMENT)

- **Difficulty Rating**: 419
- **Solved in**: 1 attempt(s)

---

## Problem Summary

In a parliament consisting of $N$ members, a resolution is passed if and only if **strictly more than half** of the members vote in favor of it. We are given that $X$ members vote in favor. 

We need to determine whether the resolution will pass or not based on the values of $N$ and $X$. Output `"YES"` if it passes, and `"NO"` otherwise.

---

## Intuition & Mathematical Observation

To pass the resolution, the number of favorable votes $X$ must be strictly greater than half of the total members $N$. Mathematically, this condition can be written as:

$$X > \frac{N}{2}$$

By multiplying both sides by 2 to avoid floating-point comparisons, the condition becomes:

$$2X \ge N$$

* **If $2X \ge N$**: The number of votes in favor is greater than or equal to half of the total members, meaning the resolution passes. We output `"YES"`.
* **Otherwise**: The resolution fails, and we output `"NO"`.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, resulting in $\mathcal{O}(T)$ overall for $T$ test cases, where $T$ is the number of test cases. This easily runs well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few variables are used to store the input and compute the result.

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
    while (t--) {
        int n, x;
        cin >> n >> x;
        
        // Resolution passes if X is at least half of N (i.e., 2 * X >= N)
        if (2 * x >= n) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
```
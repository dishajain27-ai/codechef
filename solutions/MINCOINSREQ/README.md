# [Minimum Coins (MINCOINSREQ)](https://www.codechef.com/problems/MINCOINSREQ)

- **Difficulty Rating**: 390
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Chef has an infinite supply of 10-rupee notes and 1-rupee coins. He needs to pay an exact amount of $X$ rupees. To minimize the number of coins he carries, he should pay as much of the amount using 10-rupee notes as possible, and cover the remaining amount using 1-rupee coins. 

We need to find the minimum number of 1-rupee coins Chef needs to use for each test case.

---

## Intuition & Mathematical Observation
Since 10-rupee notes have a higher denomination than 1-rupee coins, we should maximize the use of 10-rupee notes to minimize the number of 1-rupee coins. 

The maximum multiple of 10 that is less than or equal to $X$ can be paid entirely using 10-rupee notes. The leftover amount that cannot be paid using 10-rupee notes must be paid using 1-rupee coins. 

Mathematically, this leftover amount is simply the remainder when $X$ is divided by 10:
$$\text{Number of 1-rupee coins} = X \pmod{10}$$

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. We only perform a single modulus operation. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$, which executes well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as no additional data structures are used.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        // To minimize the number of 1-rupee coins, we should use as many 10-rupee notes as possible.
        // Therefore, the number of 1-rupee coins needed is simply the remainder when X is divided by 10.
        cout << x % 10 << "\n";
    }
    
    return 0;
}
```
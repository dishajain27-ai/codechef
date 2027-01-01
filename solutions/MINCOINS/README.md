# [Minimum number of coins (MINCOINS)](https://www.codechef.com/problems/MINCOINS)
- **Difficulty Rating**: 711
- **Solved in**: 1 attempt(s)

---

## Problem Summary
We are given an amount of money $X$ (in rupees) that needs to be paid using the minimum possible number of coins. We have an infinite supply of two types of coins:
1. **5-rupee coins**
2. **10-rupee coins**

If it is impossible to form the exact amount $X$ using only 5 and 10-rupee coins, we should output `-1`. Otherwise, we need to find the minimum number of coins required.

---

## Intuition & Mathematical Observation
1. **Divisibility Check**: 
   Since all available coins have values that are multiples of $5$ (5 and 10), any sum formed by them must also be a multiple of $5$. Therefore, if $X$ is not divisible by $5$ ($X \pmod 5 \neq 0$), it is impossible to pay the amount, and the answer is `-1`.

2. **Greedy Approach for Minimizing Coins**: 
   To minimize the total number of coins, we should use coins of the largest available denomination ($\text{10-rupee}$ coins) as much as possible.
   - First, we find how many $10$-rupee coins we can use: $\text{coins}_{10} = \lfloor X / 10 \rfloor$.
   - We then take the remainder after using the $10$-rupee coins ($\text{remainder} = X \pmod{10}$).
   - Since the remainder will either be $0$ or $5$, we can cover the remainder using at most one $5$-rupee coin: $\text{coins}_5 = \text{remainder} / 5$.
   - The total minimum number of coins is simply $\text{coins}_{10} + \text{coins}_5$.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. The solution only uses basic arithmetic operations (division and modulo). For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as we only use a few integer variables to store the input and intermediate values.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int x;
    cin >> x;

    // If the amount is not divisible by 5, it's impossible to pay using 5 and 10 rupee coins.
    if (x % 5 != 0) {
        cout << -1 << "\n";
        return;
    }

    // To minimize the number of coins, we should use as many 10-rupee coins as possible.
    int coins_10 = x / 10;
    int remainder = x % 10;
    int coins_5 = remainder / 5;

    cout << coins_10 + coins_5 << "\n";
}

int main() {
    // Fast I/O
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
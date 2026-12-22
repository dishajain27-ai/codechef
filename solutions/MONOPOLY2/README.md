# [Monopoly (MONOPOLY2)](https://www.codechef.com/problems/MONOPOLY2)

- **Difficulty Rating**: 578
- **Solved in**: 1 attempt(s)

---

## Problem Summary

There are 4 companies in the market, with profits represented by four integers: $P, Q, R,$ and $S$. 
A monopoly exists in the market if the profit of **any single company** is strictly greater than the sum of the profits of all the other three companies combined. 

We need to determine whether a monopoly exists in the given market for each test case. Output `"YES"` if a monopoly exists, otherwise output `"NO"`.

---

## Intuition & Mathematical Observation

Let the profits of the four companies be $P, Q, R,$ and $S$, and let the total profit of all four companies be:
$$\text{total} = P + Q + R + S$$

For company $P$ to have a monopoly, its profit must be strictly greater than the sum of the remaining companies:
$$P > (Q + R + S)$$

Notice that $(Q + R + S)$ can also be written as $\text{total} - P$. Therefore, the condition simplifies to:
$$P > \text{total} - P$$

We can apply this exact same logic to the other three companies ($Q, R,$ and $S$). Thus, a monopoly exists if and only if **at least one** of the following conditions holds true:
- $P > \text{total} - P$
- $Q > \text{total} - Q$
- $R > \text{total} - R$
- $S > \text{total} - S$

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. We perform a few basic arithmetic operations and comparisons. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$, which easily runs well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as we only use a few integer variables to store the profits and their total sum.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int p, q, r, s;
    cin >> p >> q >> r >> s;
    
    int total = p + q + r + s;
    
    // Check if any company's profit is strictly greater than the sum of all other companies
    // This is equivalent to checking if profit > total_profit - profit
    if (p > total - p || q > total - q || r > total - r || s > total - s) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Optimize standard I/O operations for performance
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
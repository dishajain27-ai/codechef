# [Netflix (NETFLIX)](https://www.codechef.com/problems/NETFLIX)

- **Difficulty Rating**: 493
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Alice, Bob, and Charlie want to buy a Netflix subscription that costs $X$ rupees. Each person has a certain amount of money:
- Alice has $A$ rupees.
- Bob has $B$ rupees.
- Charlie has $C$ rupees.

They can pool their money together. Determine whether **any two** of them can combine their amounts to get at least $X$ rupees. If it is possible, output `"YES"`; otherwise, output `"NO"`.

---

## Intuition & Mathematical Observation
There are three individuals with amounts $A$, $B$, and $C$, and a subscription cost of $X$. Since we only need to check if **at least two** people can buy the subscription, we need to check the sum of every possible pair:
1. $A + B \ge X$
2. $B + C \ge X$
3. $A + C \ge X$

If any of these conditions evaluate to true, the answer is `"YES"`. Otherwise, if no pair can meet or exceed the cost $X$, the answer is `"NO"`.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. Since there are only 3 individuals, checking all pairs takes a constant number of operations ($3$ combinations). Across $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as we only store a fixed number of variables and a small vector of size 3.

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
        int a, b, c, x;
        cin >> a >> b >> c >> x;

        // Store the amounts in a vector and check combinations using their indices
        vector<int> amounts = {a, b, c};
        
        bool possible = false;
        // Check all pairs among the 3 individuals
        for (int i = 0; i < 3; i++) {
            for (int j = i + 1; j < 3; j++) {
                if (amounts[i] + amounts[j] >= x) {
                    possible = true;
                    break;
                }
            }
            if (possible) break;
        }

        if (possible) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
```
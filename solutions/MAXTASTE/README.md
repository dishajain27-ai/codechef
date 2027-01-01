# [Maximise the Tastiness (MAXTASTE)](https://www.codechef.com/problems/MAXTASTE)

- **Difficulty Rating**: 627
- **Solved in**: 1 attempt(s)

---

## Problem Summary

You are given four integers representing the tastiness of different ingredients:
- $a$ and $b$ are the tastiness values of the two options available for the **first ingredient**.
- $c$ and $d$ are the tastiness values of the two options available for the **second ingredient**.

You need to choose **exactly one** option for the first ingredient (either $a$ or $b$) and **exactly one** option for the second ingredient (either $c$ or $d$) such that the **sum** of their tastiness values is maximized. Output this maximum possible total tastiness.

---

## Intuition & Mathematical Observation

To maximize the total tastiness of the dish, we want to make independent optimal choices for each of the two ingredients:
1. For the first ingredient, we should pick the option with the maximum tastiness, which is $\max(a, b)$.
2. For the second ingredient, we should pick the option with the maximum tastiness, which is $\max(c, d)$.

Since the choice of the first ingredient does not affect the choice of the second ingredient, the maximum total tastiness is simply the sum of these two maximum values:

$$\text{Maximum Tastiness} = \max(a, b) + \max(c, d)$$

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. We perform a constant number of basic arithmetic and comparison operations. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$, which easily executes well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as we only use a few variables to store the input values and the result.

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
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        
        // Maximum tastiness is the max of the first ingredient plus the max of the second ingredient
        int ans = max(a, b) + max(c, d);
        cout << ans << "\n";
    }
    
    return 0;
}
```
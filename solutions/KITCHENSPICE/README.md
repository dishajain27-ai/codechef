# [Spice Level (KITCHENSPICE)](https://www.codechef.com/problems/KITCHENSPICE)
- **Difficulty Rating**: 390
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to categorize the spice level of a dish based on a given integer $X$ representing the spice level. The categorization rules are as follows:
- If the spice level $X$ is strictly less than $4$, the output should be **MILD**.
- If the spice level $X$ is greater than or equal to $4$ and strictly less than $7$, the output should be **MEDIUM**.
- If the spice level $X$ is greater than or equal to $7$, the output should be **HOT**.

We are given $T$ test cases, and for each test case, we need to output the correct category.

---

## Intuition & Mathematical Observation
This is a straightforward conditional logic problem. By directly mapping the given constraints to `if-else` statements, we can determine the category for any given value of $X$:
1. Check `x < 4` $\rightarrow$ Print `MILD`
2. Check `x < 7` (since the previous condition failed, this implies $4 \le X < 7$) $\rightarrow$ Print `MEDIUM`
3. Otherwise (which implies $X \ge 7$) $\rightarrow$ Print `HOT`

---

## Complexity Analysis
- **Time Complexity**: $\mathcal{O}(1)$ per test case, since we only perform a few constant-time comparison operations. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as we only use a single integer variable to store the input.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Function to determine the spice category based on the level X
void solve_case() {
    int x;
    cin >> x;
    
    if (x < 4) {
        cout << "MILD\n";
    } else if (x < 7) {
        cout << "MEDIUM\n";
    } else {
        cout << "HOT\n";
    }
}

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
    
    return 0;
}
```
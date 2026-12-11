# [Candy Store (CANDYSTORE)](https://www.codechef.com/problems/CANDYSTORE)

- **Difficulty Rating**: 429
- **Solved in**: 1 attempt(s)

---

## Problem Summary

Chef runs a candy store and has a daily target to sell $X$ chocolates. The pricing model for the chocolates sold is as follows:
- For each of the first $X$ chocolates sold, Chef earns **1 rupee** per chocolate.
- For every chocolate sold **beyond** the target of $X$, Chef earns **2 rupees** per chocolate (overtime/bonus rate).

Given the target $X$ and the actual number of chocolates sold $Y$ on a particular day, we need to calculate the total amount of money Chef earns.

---

## Intuition & Mathematical Observation

To find the total earnings, we can compare the actual sales $Y$ with the target $X$:

1. **Case 1 ($Y \le X$):** 
   Chef did not exceed the target. All chocolates sold ($Y$) are paid at the standard rate of 1 rupee each. 
   $$\text{Total Earnings} = Y \times 1 = Y$$

2. **Case 2 ($Y > X$):** 
   Chef met the target $X$ and sold some extra chocolates. 
   - The first $X$ chocolates earn $X \times 1 = X$ rupees.
   - The remaining $(Y - X)$ chocolates earn $(Y - X) \times 2$ rupees.
   $$\text{Total Earnings} = X + (Y - X) \times 2$$

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per testcase. Since there are $T$ test cases, the total time complexity is $\mathcal{O}(T)$, which easily executes well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space as we only use a few variables to store the inputs and perform calculations.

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
        int x, y;
        cin >> x >> y;

        // If actual sales are less than or equal to the goal
        if (y <= x) {
            cout << y << "\n";
        } 
        // If sales exceed the goal, base goal earns 1 rupee each, extras earn 2 rupees each
        else {
            int extra = y - x;
            cout << x + extra * 2 << "\n";
        }
    }

    return 0;
}
```
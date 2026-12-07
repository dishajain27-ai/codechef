# [Interior Design (INTRDSGN)](https://www.codechef.com/problems/INTRDSGN)

- **Difficulty Rating**: 373
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Chef wants to choose between two different interior design styles for his new house. 
- The first style has a cost of $X_1$ rupees for flooring and $Y_1$ rupees for painting.
- The second style has a cost of $X_2$ rupees for flooring and $Y_2$ rupees for painting.

We need to find the minimum total cost Chef has to pay to furnish his house using either of the two styles.

---

## Intuition & Mathematical Observation
To find the minimum cost, we can calculate the total cost for each of the two styles independently:
- Total cost of Style 1: $\text{cost}_1 = X_1 + Y_1$
- Total cost of Style 2: $\text{cost}_2 = X_2 + Y_2$

Since Chef will always choose the style that is cheaper, the final answer is simply the minimum of $\text{cost}_1$ and $\text{cost}_2$, i.e., $\min(\text{cost}_1, \text{cost}_2)$.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, as it only involves a few basic arithmetic operations and a comparison. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ because we only use a few variables to store the inputs and calculated costs.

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
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        // Calculate the total cost for both styles
        int cost1 = x1 + y1;
        int cost2 = x2 + y2;

        // Chef chooses the style with the lower total cost
        cout << min(cost1, cost2) << "\n";
    }

    return 0;
}
```
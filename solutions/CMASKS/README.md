# [Chef and Masks (CMASKS)](https://www.codechef.com/problems/CMASKS)

- **Difficulty Rating**: 432
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs to purchase masks for 100 days. He has two options:
1. **Disposable Masks**: Each disposable mask costs $X$ rupees and lasts for **1 day**. Therefore, Chef will need 100 disposable masks for 100 days.
2. **Cloth Masks**: Each cloth mask costs $Y$ rupees and lasts for **10 days**. Therefore, Chef will need $100 / 10 = 10$ cloth masks for 100 days.

We need to determine which type of mask is cheaper for the 100-day period. If the total cost of both options is equal, Chef prefers the **CLOTH** masks (as they are more eco-friendly). Output `CLOTH` if cloth masks are cheaper or equal in cost, and `DISPOSABLE` otherwise.

## Intuition & Mathematical Observation
To find the total cost for 100 days for each option:
- Total cost of disposable masks = $X \times 100$
- Total cost of cloth masks = $Y \times 10$

We then compare the two values:
- If $\text{cost\_cloth} \le \text{cost\_disp}$, print `CLOTH`.
- Otherwise, print `DISPOSABLE`.

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. With $T$ test cases, the overall time complexity is $\mathcal{O}(T)$, which easily executes well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few variables are used to store the inputs and calculated costs.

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
        int x, y;
        cin >> x >> y;

        // Cost for 100 days using disposable masks (1 mask lasts 1 day -> 100 masks needed)
        int cost_disp = x * 100;
        // Cost for 100 days using cloth masks (1 mask lasts 10 days -> 10 masks needed)
        int cost_cloth = y * 10;

        // Compare costs; in case of a tie, choose cloth (eco-friendly)
        if (cost_cloth <= cost_disp) {
            cout << "CLOTH\n";
        } else {
            cout << "DISPOSABLE\n";
        }
    }

    return 0;
}
```
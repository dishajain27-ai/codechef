# [Monopoly in Chefland (MONOPOLY)](https://www.codechef.com/problems/MONOPOLY)

- **Difficulty Rating**: 482
- **Solved in**: 1 attempt(s)

---

## Problem Summary

In Chefland, there are three companies with annual revenues of $R_1$, $R_2$, and $R_3$. A company is said to have a **monopoly** if its annual revenue is strictly greater than the sum of the revenues of the other two companies combined. 

We need to determine whether there is a monopoly among the three companies in each test case. Output `"Yes"` if such a company exists, and `"No"` otherwise.

---

## Intuition & Mathematical Observation

Let the revenues of the three companies be $R_1$, $R_2$, and $R_3$. 
- The total revenue of all three companies combined is:
  $$\text{Total Sum} = R_1 + R_2 + R_3$$

- For a specific company with revenue $R_i$ to have a monopoly, its revenue must be strictly greater than the sum of the remaining two companies:
  $$R_i > (\text{Total Sum} - R_i)$$

We can simply check this condition for all three companies ($R_1$, $R_2$, and $R_3$). If the condition holds true for any of them, a monopoly exists.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. We only perform a few basic arithmetic operations and comparisons. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as we only use a few variables to store the inputs and intermediate values.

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
        long long r1, r2, r3;
        cin >> r1 >> r2 >> r3;

        // Total sum of all revenues
        long long total_sum = r1 + r2 + r3;

        // Check if any company has strict monopoly (revenue > sum of other two)
        bool monopoly = false;
        if (r1 > total_sum - r1 || r2 > total_sum - r2 || r3 > total_sum - r3) {
            monopoly = true;
        }

        if (monopoly) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }

    return 0;
}
```
# [Sasta Shark Tank (SST)](https://www.codechef.com/problems/SST)
- **Difficulty Rating**: 592
- **Solved in**: 1 attempt(s)

## Problem Summary
Inflluencer "Shark Tank" offers two different investment deals to a startup:
1. **Deal 1**: Offer $A$ amount of money for $10\%$ equity of the company.
2. **Deal 2**: Offer $B$ amount of money for $20\%$ equity of the company.

Based on these deals, we need to find the total implied valuation of the company for each offer and determine which offer values the company higher:
- If Deal 1 results in a higher valuation, output `FIRST`.
- If Deal 2 results in a higher valuation, output `SECOND`.
- If both valuations are equal, output `ANY`.

---

## Intuition & Mathematical Observation
To compare the two offers fairly, we need to calculate the **total valuation** of the company according to each deal. 

- For **Deal 1**, $A$ is given for $10\%$ (or $0.10$) of the company. Therefore, the total valuation ($\text{Val}_1$) is:
  $$\text{Val}_1 = \frac{A}{0.10} = 10 \times A$$

- For **Deal 2**, $B$ is given for $20\%$ (or $0.20$) of the company. Therefore, the total valuation ($\text{Val}_2$) is:
  $$\text{Val}_2 = \frac{B}{0.20} = 5 \times B$$

By comparing $10A$ and $5B$, we can easily determine which deal offers a better (higher) overall valuation for the founders. Using integer multiplication avoids any precision issues associated with floating-point division.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, resulting in $\mathcal{O}(T)$ overall for $T$ test cases, where $T$ is the number of test cases. This is extremely efficient and well within the time limits.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as only a few variables are used to store the inputs and valuations.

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
        long long a, b;
        cin >> a >> b;

        // Calculate valuations: val1 = A / 0.10 = 10 * A, val2 = B / 0.20 = 5 * B
        long long val1 = a * 10;
        long long val2 = b * 5;

        if (val1 > val2) {
            cout << "FIRST\n";
        } else if (val2 > val1) {
            cout << "SECOND\n";
        } else {
            cout << "ANY\n";
        }
    }

    return 0;
}
```
# [Insurance (INSURANCE)](https://www.codechef.com/problems/INSURANCE)

- **Difficulty Rating**: 475
- **Solved in**: 1 attempt(s)

---

## Problem Summary
You are given two integers, $X$ and $Y$, representing the maximum limit of an insurance rebate and the actual repair cost incurred, respectively:
- $X$: The maximum amount the insurance company will cover (rebate limit).
- $Y$: The total cost of the repairs needed.

The insurance company will cover the repair cost up to the maximum limit $X$. If the repair cost $Y$ is less than or equal to $X$, the insurance pays the full repair cost ($Y$). If the repair cost $Y$ exceeds $X$, the insurance only pays up to the limit ($X$). We need to find the exact amount the insurance company will pay.

---

## Intuition & Mathematical Observation
The problem essentially asks for the amount covered by the insurance, which cannot exceed the maximum limit $X$ nor can it exceed the actual repair cost $Y$. 

Thus, the amount covered is simply the minimum of the two values:
$$\text{Rebated Amount} = \min(X, Y)$$

To make the solution robust and efficient—especially for repeated test cases—we can also cache previously computed results using a frequency map/memoization technique.

---

## Complexity Analysis

- **Time Complexity**: 
  - Each test case performs a lookup and potential insertion into a `std::map`. 
  - For $T$ test cases, map operations take $O(\log N)$ where $N$ is the number of cached unique queries. 
  - Overall Time Complexity: $O(T \log (\text{unique queries}))$.

- **Space Complexity**: 
  - The space complexity is determined by the size of the `rebateCache` map, which stores at most $T$ unique pairs of $(X, Y)$.
  - Overall Space Complexity: $O(T)$ in the worst case where all queries are unique.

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
    
    // Using a frequency map to cache results of previously seen insurance queries
    map<pair<int, int>, int> rebateCache;

    while (t--) {
        int x, y;
        cin >> x >> y;

        // Check if we already computed this pair
        if (rebateCache.find({x, y}) != rebateCache.end()) {
            cout << rebateCache[{x, y}] << "\n";
        } else {
            // Compute the rebated amount: min of repair cost and maximum limit
            int rebatedAmount = min(x, y);
            rebateCache[{x, y}] = rebatedAmount;
            cout << rebatedAmount << "\n";
        }
    }

    return 0;
}
```
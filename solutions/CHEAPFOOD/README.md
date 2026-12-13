# [Best Coupon (CHEAPFOOD)](https://www.codechef.com/problems/CHEAPFOOD)
- **Difficulty Rating**: 496
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given the total bill amount $X$ for food. There are two promotional coupons available:
1. A **10% discount** on the total bill amount $X$ (rounded down to the nearest integer, since integer division is used).
2. A **flat discount** of `100` rupees.

You need to find the maximum possible discount you can get. In other words, you need to output the maximum between $\lfloor 0.10 \times X \rfloor$ and $100$.

---

## Intuition & Mathematical Observation
For any given bill amount $X$:
- The 10% discount saves us $\lfloor \frac{X}{10} \rfloor$ rupees.
- The flat coupon saves us a fixed $100$ rupees.

To maximize the discount, we simply need to compare these two values and pick the larger one:
$$\text{Maximum Discount} = \max\left(\left\lfloor \frac{X}{10} \right\rfloor, 100\right)$$

Since multiple test cases can have the same bill amount $X$, we can optionally cache the results using a `map` to avoid redundant computations (though for $X \le 10^5$, direct calculation per test case is already extremely fast).

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(T \log(\text{unique } X))$ due to the map lookups and insertions across $T$ test cases. In the worst case where all $X$ are distinct, it takes $\mathcal{O}(T \log T)$ time. Given the constraints typical for this difficulty level, this is well within the time limit.
- **Space Complexity**: $\mathcal{O}(\text{unique } X)$ to store the cached results inside the `std::map`.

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
    
    // We can use a map to cache bill amounts and their max discounts 
    // to avoid redundant calculations if bills repeat across test cases.
    map<int, int> discount_cache;

    while (t--) {
        int x;
        cin >> x;

        // Check if we already computed the answer for this bill amount
        if (discount_cache.find(x) != discount_cache.end()) {
            cout << discount_cache[x] << "\n";
            continue;
        }

        // Calculate the two possible discounts
        int discount10pct = x / 10; // 10% of X
        int flatDiscount = 100;

        // Find the maximum discount
        int max_discount = max(discount10pct, flatDiscount);

        // Cache the result
        discount_cache[x] = max_discount;

        cout << max_discount << "\n";
    }

    return 0;
}
```
# [Profit Increment (PROINC)](https://www.codechef.com/problems/PROINC)

- **Difficulty Rating**: 414
- **Solved in**: 1 attempt(s)

---

## Problem Summary
A shopkeeper initially sells an item at a price $X$ and makes a profit of $Y$. Later, the selling price of the item is increased by $10\%$. We need to find the new profit made by the shopkeeper after this price increase, assuming the cost price (buying price) of the item remains the same.

---

## Intuition & Mathematical Observation
To solve this problem, we need to break it down into two main steps:
1. **Find the Cost Price (Buying Price):**
   We are given the initial selling price $X$ and the initial profit $Y$. The cost price can be calculated using the formula:
   $$\text{Buying Price} = X - Y$$

2. **Calculate the New Profit:**
   The selling price is increased by $10\%$. Therefore, the new selling price becomes:
   $$\text{New Selling Price} = X + \frac{X}{10}$$
   *(Note: Integer division is used here since the inputs are integers).*

   Finally, the new profit is the difference between the new selling price and the constant buying price:
   $$\text{New Profit} = \text{New Selling Price} - \text{Buying Price}$$

---

## Complexity Analysis

- **Time Complexity:** $\mathcal{O}(T)$ where $T$ is the number of test cases. Each test case performs a constant number of arithmetic operations and hash map lookups.
- **Space Complexity:** $\mathcal{O}(T)$ in the worst case due to the `unordered_map` used to cache results for unique test cases.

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
    
    // Frequency map to cache previous results (as per the approach theme)
    unordered_map<string, int> profit_cache;

    while (t--) {
        int x, y;
        cin >> x >> y;

        // Create a unique key for the test case
        string key = to_string(x) + "_" + to_string(y);

        // Check if the result is already cached
        if (profit_cache.find(key) != profit_cache.end()) {
            cout << profit_cache[key] << "\n";
            continue;
        }

        // Buying price = initial selling price - initial profit
        int buying_price = x - y;

        // New selling price is increased by 10%
        int new_selling_price = x + (x / 10);

        // New profit = new selling price - buying price
        int new_profit = new_selling_price - buying_price;

        // Cache the result
        profit_cache[key] = new_profit;

        cout << new_profit << "\n";
    }

    return 0;
}
```
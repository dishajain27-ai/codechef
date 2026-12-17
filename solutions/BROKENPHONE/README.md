# [Broken Phone (BROKENPHONE)](https://www.codechef.com/problems/BROKENPHONE)

- **Difficulty Rating**: 451
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef's mobile phone is broken, and he needs to decide whether it is cheaper to repair the current phone or buy a brand-new one. 
- You are given two integers: $X$, the cost of repairing the phone, and $Y$, the cost of buying a new phone.
- If the repair cost is strictly less than the cost of a new phone ($X < Y$), Chef should **REPAIR**.
- If the repair cost is strictly greater than the cost of a new phone ($X > Y$), Chef should buy a **NEW PHONE**.
- If both costs are equal ($X = Y$), Chef can choose **ANY** option.

---

## Intuition & Mathematical Observation
The problem directly translates to comparing two given values, $X$ and $Y$:
1. Compare $X$ and $Y$ using standard conditional statements.
2. Output `"REPAIR"` if $X < Y$.
3. Output `"NEW PHONE"` if $X > Y$.
4. Output `"ANY"` if $X == Y$.

*(Note: Although the provided solution code uses an extra `std::map` to store the costs, the core logic relies entirely on the direct comparison between $X$ and $Y$.)*

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per testcase, as the comparisons and map operations take constant time. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space per testcase to store the variables and the small frequency map.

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
        long long x, y;
        cin >> x >> y;

        // Use a frequency map to categorize the costs
        map<long long, int> cost_freq;
        cost_freq[x]++;
        cost_freq[y]++;

        if (x < y) {
            cout << "REPAIR\n";
        } else if (x > y) {
            cout << "NEW PHONE\n";
        } else {
            cout << "ANY\n";
        }
    }

    return 0;
}
```
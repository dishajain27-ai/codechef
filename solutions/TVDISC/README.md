# [TV Discount (TVDISC)](https://www.codechef.com/problems/TVDISC)

- **Difficulty Rating**: 447
- **Solved in**: 1 attempt(s)

---

## Problem Summary
You are given the original prices and the discount amounts for two different televisions:
- **First TV**: Original price is $A$, and the discount is $C$.
- **Second TV**: Original price is $B$, and the discount is $D$.

You need to determine which TV is cheaper after applying the respective discount. 
- Output `First` if the first TV is cheaper.
- Output `Second` if the second TV is cheaper.
- Output `Any` if both TVs cost the exact same amount after the discount.

---

## Intuition & Mathematical Observation
To find out which TV is cheaper, we simply need to calculate the final price for both and compare them:
1. Final price of the first TV: $\text{cost1} = A - C$
2. Final price of the second TV: $\text{cost2} = B - D$

We then compare $\text{cost1}$ and $\text{cost2}$:
- If $\text{cost1} < \text{cost2}$, the first TV is the better deal.
- If $\text{cost2} < \text{cost1}$, the second TV is the better deal.
- If they are equal, either TV can be chosen (`Any`).

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per testcase. We only perform a few basic arithmetic operations and comparisons. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as we only use a few integer variables to store the inputs and calculated costs.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int A, B, C, D;
    cin >> A >> B >> C >> D;
    
    int cost1 = A - C;
    int cost2 = B - D;
    
    if (cost1 < cost2) {
        cout << "First\n";
    } else if (cost2 < cost1) {
        cout << "Second\n";
    } else {
        cout << "Any\n";
    }
}

int main() {
    // Fast I/O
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
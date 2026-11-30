# [Water Filling (WATERFILLING)](https://www.codechef.com/problems/WATERFILLING)

- **Difficulty Rating**: 541
- **Solved in**: 2 attempt(s)

---

## Problem Summary
Chefina has three water bottles, represented by three binary variables ($B_1, B_2, B_3$):
- `1` indicates that a bottle is **full** of water.
- `0` indicates that a bottle is **empty**.

Chefina decides to fill the bottles up if **at least two** of the three bottles are empty. Otherwise, she decides it is "Not now". 

Given the status of the three bottles, we need to output whether it is `"Water filling time"` or `"Not now"`.

---

## Intuition & Mathematical Observation
The problem can be solved by simply counting how many bottles are empty (i.e., have a value of `0`). 

1. We take the three integer inputs $b_1, b_2,$ and $b_3$.
2. We count the number of zeros using a direct boolean/integer evaluation: `(b1 == 0) + (b2 == 0) + (b3 == 0)`.
3. If this count is greater than or equal to `2`, we print `"Water filling time"`. Otherwise, we print `"Not now"`.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. Checking and counting three variables takes a constant amount of operations. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few integer variables are used to store the states.

---

## Solution Code

```cpp
#include <iostream>

using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int b1, b2, b3;
    cin >> b1 >> b2 >> b3;
    
    // Count how many bottles are empty (represented by 0)
    int empty_count = (b1 == 0) + (b2 == 0) + (b3 == 0);
    
    // If at least two bottles are empty, she will fill them up
    if (empty_count >= 2) {
        cout << "Water filling time\n";
    } else {
        cout << "Not now\n";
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
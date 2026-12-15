# [Air Conditioner Temperature (ACTEMP)](https://www.codechef.com/problems/ACTEMP)

- **Difficulty Rating**: 584
- **Solved in**: 1 attempt(s)

---

## Problem Summary
There are three people—Alice, Bob, and Charlie—who want to set the room temperature in an air conditioner:
- **Alice** wants the temperature to be at least $A$ ($T \ge A$).
- **Bob** wants the temperature to be at most $B$ ($T \le B$).
- **Charlie** wants the temperature to be at least $C$ ($T \ge C$).

We need to determine if there exists **any** valid integer temperature $T$ that satisfies all three conditions simultaneously. Output `"Yes"` if such a temperature exists, and `"No"` otherwise.

---

## Intuition & Mathematical Observation
To satisfy all conditions, the chosen temperature $T$ must meet the following criteria:
1. $T \ge A$ (from Alice)
2. $T \le B$ (from Bob)
3. $T \ge C$ (from Charlie)

Combining the lower-bound conditions (from Alice and Charlie), the temperature $T$ must be greater than or equal to both $A$ and $C$. This means:
$$T \ge \max(A, C)$$

Combining this with Bob's upper bound, a valid temperature $T$ exists if and only if the minimum possible lower bound does not exceed the maximum allowed upper bound:
$$\max(A, C) \le B$$

If this inequality holds true, we can always choose $T = \max(A, B)$ (or any integer in the range $[\max(A, C), B]$). Otherwise, no such temperature exists.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. We only perform a few basic arithmetic operations and comparisons. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$, which easily runs well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ as only a constant amount of extra memory is used.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Helper function to check if a valid temperature exists satisfying all conditions
bool is_possible(int a, int b, int c) {
    // Alice wants temp >= A, Bob wants temp <= B, Charlie wants temp >= C.
    // Therefore, the minimum required lower bound is max(A, C).
    // The maximum allowed upper bound is B.
    // A valid temperature exists if and only if max(A, C) <= B.
    return max(a, c) <= b;
}

void solve_case() {
    int a, b, c;
    cin >> a >> b >> c;
    
    if (is_possible(a, b, c)) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }
}

int main() {
    // Optimize standard I/O operations for speed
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
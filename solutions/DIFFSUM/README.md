# [Sum OR Difference (DIFFSUM)](https://www.codechef.com/problems/DIFFSUM)

- **Difficulty Rating**: 749
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Given two integers, $N_1$ and $N_2$, we need to check a simple condition:
- If the first number is strictly greater than the second number ($N_1 > N_2$), output their difference ($N_1 - N_2$).
- Otherwise, output their sum ($N_1 + N_2$).

---

## Intuition & Mathematical Observation
This is a straightforward conditional logic problem. No complex algorithms or data structures are required. We simply read the two integers, compare them using a standard `if-else` statement, and perform the requested arithmetic operation based on the outcome of the comparison.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ as the solution only performs a single comparison and a basic arithmetic operation.
- **Space Complexity**: $\mathcal{O}(1)$ because we only store two variables in memory regardless of the input values.

---

## Solution Code

```cpp
#include <bits/stdc++.h>

using namespace std;

// Helper function to solve a single test case
void solve_case() {
    long long n1, n2;
    if (!(cin >> n1 >> n2)) return;

    // If the first number is greater than the second, print their difference.
    // Otherwise, print their sum.
    if (n1 > n2) {
        cout << (n1 - n2) << "\n";
    } else {
        cout << (n1 + n2) << "\n";
    }
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // This problem typically has a single test case containing two numbers.
    // However, we set up the structure cleanly.
    solve_case();

    return 0;
}
```
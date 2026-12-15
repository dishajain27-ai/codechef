# [Candy Distribution (CANDYDIST)](https://www.codechef.com/problems/CANDYDIST)

- **Difficulty Rating**: 668
- **Solved in**: 1 attempt(s)

## Problem Summary
We have $N$ candies that need to be distributed equally among $M$ friends. We need to determine if it is possible to distribute the candies such that:
1. Every friend receives the **same exact number** of candies.
2. Every friend receives an **even number** of candies.

If both conditions can be satisfied, output `Yes`; otherwise, output `No`.

## Intuition & Mathematical Observation
Let's break down the conditions mathematically:
1. **Equal Distribution**: For $N$ candies to be divided equally among $M$ friends without any leftover candies, $N$ must be completely divisible by $M$. This means the remainder of $N$ divided by $M$ must be $0$, i.e., `n % m == 0`.
2. **Even Number of Candies per Friend**: The number of candies each friend receives is given by $\frac{N}{M}$. For this amount to be an even number, $\frac{N}{M}$ must be divisible by $2$, which can be written as `(n / m) % 2 == 0`.

Combining both conditions, we get:
- `n % m == 0` **AND** `(n / m) % 2 == 0`

*(Note: Since $N$ and $M$ can be up to standard constraints, we use `long long` to prevent any potential integer overflow during division or modulo operations).*

## Complexity Analysis
- **Time Complexity**: $\mathcal{O}(1)$ per test case, since the solution only involves basic arithmetic operations. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as we only use a few variables to store the inputs.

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
        long long n, m;
        cin >> n >> m;

        // Condition 1: Total candies N must be divisible by M (each friend gets equal candies).
        // Condition 2: Each friend must get an even number of candies.
        // This means (N / M) % 2 == 0, which is equivalent to:
        // N must be divisible by M, AND N / M must be even.
        if (n % m == 0 && (n / m) % 2 == 0) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }

    return 0;
}
```
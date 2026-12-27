# [Weights (WGHTS)](https://www.codechef.com/problems/WGHTS)

- **Difficulty Rating**: 697
- **Solved in**: 2 attempt(s)

---

## Problem Summary
We are given a target weight $W$ and three distinct weights $X$, $Y$, and $Z$. We need to determine whether it is possible to measure the exact weight $W$ using **any combination** of the three given weights. Each weight ($X$, $Y$, or $Z$) can be used at most once.

If it is possible to form the weight $W$, we output `YES`; otherwise, we output `NO`.

---

## Intuition & Mathematical Observation
Since we have only three weights ($X$, $Y$, and $Z$) and each can either be used or not used, there are $2^3 = 8$ possible combinations of sums we can make:

1. **Using 0 weights:** $0$
2. **Using 1 weight:** $X$, $Y$, $Z$
3. **Using 2 weights:** $X+Y$, $X+Z$, $Y+Z$
4. **Using all 3 weights:** $X+Y+Z$

We simply need to check if the target weight $W$ matches *any* of the valid non-zero combinations. If $W$ is equal to any individual weight, the sum of any two weights, or the sum of all three weights, the answer is `YES`. Otherwise, it is `NO`.

---

## Complexity Analysis

- **Time Complexity:** $\mathcal{O}(1)$ per test case, as we are only performing a fixed number of arithmetic comparisons. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity:** $\mathcal{O}(1)$ because we only use a few integer variables to store the inputs.

---

## Solution Code

```cpp
#include <iostream>

using namespace std;

void solve() {
    int w, x, y, z;
    if (!(cin >> w >> x >> y >> z)) return;

    // Check all possible combinations of using the given weights (X, Y, Z)
    if (w == x || w == y || w == z ||
        w == x + y || w == x + z || w == y + z ||
        w == x + y + z) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }

    return 0;
}
```
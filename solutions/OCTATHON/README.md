# [October Marathon (OCTATHON)](https://www.codechef.com/problems/OCTATHON)

- **Difficulty Rating**: 319
- **Solved in**: 1 attempt(s)

---

## Problem Summary

The problem asks us to determine the type of medal a participant wins based on their total score ($X$) in the October Marathon:
- If the score $X$ is **strictly less than 3**, the participant gets **GOLD**.
- If the score $X$ is **greater than or equal to 3** and **strictly less than 6**, the participant gets **SILVER**.
- If the score $X$ is **greater than or equal to 6**, the participant gets **BRONZE**.

---

## Intuition & Mathematical Observation

This is a straightforward conditional logic problem. We are given a single integer $X$ and need to check it against two thresholds ($3$ and $6$) to classify it into one of three distinct categories. Using a standard `if-else` ladder handles these mutually exclusive ranges efficiently.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ as the solution only involves a few basic comparison operations.
- **Space Complexity**: $\mathcal{O}(1)$ since it only requires a single integer variable to store the input.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x;
    if (cin >> x) {
        if (x < 3) {
            cout << "GOLD\n";
        } else if (x < 6) {
            cout << "SILVER\n";
        } else {
            cout << "BRONZE\n";
        }
    }

    return 0;
}
```
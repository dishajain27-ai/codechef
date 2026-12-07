# [Nearest Exit (NEARESTEXIT)](https://www.codechef.com/problems/NEARESTEXIT)

- **Difficulty Rating**: 585
- **Solved in**: 1 attempt(s)

---

## Problem Summary
There are 100 seats in a cinema hall arranged in a straight line, numbered from 1 to 100. There are two exits located at the extremes of the row:
- The **left exit** is at seat 1.
- The **right exit** is at seat 100.

Given the seat number $X$ of a person, we need to determine which exit is closer to them. If the distance to both exits is the same (i.e., at seat 50), we should output the left exit.

---

## Intuition & Mathematical Observation
For a person sitting at seat $X$:
- The distance to the left exit (seat 1) is $X - 1$.
- The distance to the right exit (seat 100) is $100 - X$.

We want to compare $(X - 1)$ and $(100 - X)$:
$$\text{Distance to Left} \le \text{Distance to Right}$$
$$X - 1 \le 100 - X$$
$$2X \le 101$$
$$X \le 50.5$$

Since $X$ is an integer, this simplifies to $X \le 50$. 
- If $X \le 50$, the left exit is closer (or equidistant, in which case we output `LEFT`).
- If $X > 50$, the right exit is closer.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. We only perform a single comparison and output the result. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as no extra memory is used beyond a few variables.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int x;
    cin >> x;
    
    // The first exit is at seat 1, and the second is at seat 100.
    // Distance to LEFT exit (seat 1) is (x - 1).
    // Distance to RIGHT exit (seat 100) is (100 - x).
    // If the distance to the left exit is less than or equal to the right exit,
    // which corresponds to x <= 50, output LEFT. Otherwise, output RIGHT.
    if (x <= 50) {
        cout << "LEFT\n";
    } else {
        cout << "RIGHT\n";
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
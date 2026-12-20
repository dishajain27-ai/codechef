# [X Jumps (XJUMP)](https://www.codechef.com/problems/XJUMP)

- **Difficulty Rating**: 686
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef wants to reach step $X$ on a staircase. He can make two types of jumps:
1. A large jump of $Y$ steps.
2. A small jump of $1$ step.

Our goal is to find the **minimum** number of total jumps required to reach exactly step $X$.

---

## Intuition & Mathematical Observation
To minimize the total number of jumps, we should greedily use the largest available jump ($Y$) as many times as possible, because a single $Y$-step jump covers more ground than $Y$ individual $1$-step jumps.

1. **Maximum Large Jumps**: The maximum number of $Y$-step jumps we can take without overshooting step $X$ is given by integer division: $\lfloor X / Y \rfloor$.
2. **Remaining Steps**: After taking the maximum possible large jumps, the remaining distance to cover is $X \pmod Y$. Since we can only take $1$-step jumps to cover the remaining distance, we will need exactly $X \pmod Y$ small jumps.

Thus, the minimum total moves required is:
$$\text{Total Moves} = \left\lfloor \frac{X}{Y} \right\rfloor + (X \pmod Y)$$

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, as it only involves basic arithmetic operations (division and modulo). For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ since we only use a few variables to store the input and results.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int x, y;
    cin >> x >> y;
    
    // To minimize moves, we should use the largest jump (y) as many times as possible.
    int large_jumps = x / y;
    int remaining_steps = x % y;
    
    // Total moves = number of y-step jumps + number of 1-step jumps
    cout << large_jumps + remaining_steps << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
```
# [The Last Levels (LASTLEVELS)](https://www.codechef.com/problems/LASTLEVELS)

- **Difficulty Rating**: 679
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Chef is playing a video game consisting of $X$ remaining levels. 
- It takes $Y$ minutes to complete each level.
- After every 3 levels completed, Chef takes a mandatory break of $Z$ minutes. However, **no break is needed after clearing the very last level** (the $X$-th level).

We need to calculate the total time (in minutes) Chef takes to complete all $X$ levels, including the breaks.

---

## Intuition & Mathematical Observation
1. **Total Playing Time**: Since there are $X$ levels and each takes $Y$ minutes, the pure time spent playing is simply $X \times Y$.
2. **Calculating Breaks**: 
   - Chef takes a break after every 3 levels. 
   - If he finishes the game in $X$ levels, the number of breaks he takes is $\lfloor \frac{X - 1}{3} \rfloor$. 
   - For example:
     - If $X = 3$, he plays 3 levels and finishes without needing any break. Using the formula: $(3 - 1) / 3 = 2 / 3 = 0$ breaks.
     - If $X = 4$, he takes a break after level 3, then plays level 4 and finishes. Using the formula: $(4 - 1) / 3 = 3 / 3 = 1$ break.
3. **Total Time**: The total time is the sum of the pure playing time and the total time spent on breaks ($\text{breaks} \times Z$).

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, as the solution uses a few basic arithmetic operations. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ since only a few variables are used to store the input and intermediate calculations.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long X, Y, Z;
    cin >> X >> Y >> Z;

    // Total time spent playing the levels
    long long play_time = X * Y;

    // Number of breaks needed: Chef takes a break after every 3 levels,
    // but no break is taken after the final level.
    long long breaks = (X - 1) / 3;

    long long total_time = play_time + (breaks * Z);
    cout << total_time << "\n";
}

int main() {
    // Optimize standard I/O operations for competitive programming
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
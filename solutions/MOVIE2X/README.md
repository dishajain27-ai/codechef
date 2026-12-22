# [Watching Movies at 2x (MOVIE2X)](https://www.codechef.com/problems/MOVIE2X)

- **Difficulty Rating**: 628
- **Solved in**: 2 attempt(s)

---

## Problem Summary
Chef wants to watch a movie of total duration $X$ minutes. He decides to watch the first $Y$ minutes of the movie at **2x speed**, and the remaining duration ($X - Y$ minutes) at **normal speed (1x)**. We need to calculate the total time (in minutes) Chef will take to finish the movie.

---

## Intuition & Mathematical Observation
To find the total watch time, we can break the movie down into two parts:
1. **The first $Y$ minutes:** Since Chef watches this part at 2x speed, it will take him half the actual time, which is $\frac{Y}{2}$ minutes.
2. **The remaining $X - Y$ minutes:** Chef watches this part at normal speed, so it will take the full duration of $(X - Y)$ minutes.

Adding these two parts together gives the total time required:
$$\text{Total Time} = \left(\frac{Y}{2}\right) + (X - Y)$$

Since the problem guarantees that $Y$ is an even integer, $\frac{Y}{2}$ will always result in an exact integer division without any remainder issues.

---

## Complexity Analysis

- **Time Complexity**: $O(1)$ — The solution performs a few basic arithmetic operations, which execute in constant time.
- **Space Complexity**: $O(1)$ — Only a few integer variables are used, requiring constant extra space.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize input/output operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x, y;
    if (cin >> x >> y) {
        int ans = (y / 2) + (x - y);
        cout << ans << "\n";
    }

    return 0;
}
```
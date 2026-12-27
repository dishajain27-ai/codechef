# [Car or Bike (TRAVELFAST)](https://www.codechef.com/problems/TRAVELFAST)

- **Difficulty Rating**: 571
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs to travel a certain distance using either a bike or a car. We are given two integers:
- $X$: The time taken by bike to reach the destination.
- $Y$: The time taken by car to reach the destination.

Our task is to determine which mode of transport is faster. We need to output:
- `BIKE` if the bike takes less time than the car ($X < Y$).
- `CAR` if the car takes less time than the bike ($Y < X$).
- `SAME` if both take the exact same amount of time ($X = Y$).

---

## Intuition & Mathematical Observation
The problem requires a direct comparison between two values, $X$ and $Y$. Since we are given multiple test cases, we can process each test case independently in constant time by using simple conditional statements:
1. Compare $X$ and $Y$.
2. If $X < Y$, the bike is faster.
3. If $Y < X$, the car is faster.
4. If $X == Y$, both take the same time.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$, which easily passes within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few variables are used to store the input values.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;

        // Compare the travel times for BIKE (x) and CAR (y)
        if (x < y) {
            cout << "BIKE\n";
        } else if (y < x) {
            cout << "CAR\n";
        } else {
            cout << "SAME\n";
        }
    }

    return 0;
}
```
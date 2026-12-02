# [Maximum Submissions (MAXIMUMSUBS)](https://www.codechef.com/problems/MAXIMUMSUBS)

- **Difficulty Rating**: 435
- **Solved in**: 2 attempt(s)

## Problem Summary
You are given the total time available in minutes, denoted by $X$. Each submission to CodeChef takes 30 seconds to process. The goal is to find the maximum number of submissions you can make within the given $X$ minutes.

## Intuition & Mathematical Observation
- We are given the time in minutes ($X$).
- Each submission takes 30 seconds.
- Since 1 minute is equal to 60 seconds, in 1 minute we can make $\frac{60}{30} = 2$ submissions.
- Therefore, for $X$ minutes, the maximum number of submissions we can make is simply $X \times 2$.

## Complexity Analysis

- **Time Complexity**: $O(1)$ per test case, as we only perform a single multiplication. For $T$ test cases, the total time complexity is $O(T)$, which easily runs within the time limit.
- **Space Complexity**: $O(1)$ because we only use a few integer variables to store the input and output.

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
        int x;
        cin >> x;
        // Each minute has 60 seconds, and submissions are every 30 seconds.
        // Thus, 2 submissions per minute.
        cout << x * 2 << "\n";
    }

    return 0;
}
```
# [Overspeeding Fine (FINE)](https://www.codechef.com/problems/FINE)
- **Difficulty Rating**: 335
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine the overspeeding fine for a vehicle traveling at a speed of $X$ kilometers per hour based on the following traffic rules:
- No fine if the speed $X$ is less than or equal to $70$ km/h ($X \le 70$).
- A fine of $500$ rupees if the speed is strictly greater than $70$ km/h and less than or equal to $100$ km/h ($70 < X \le 100$).
- A fine of $2000$ rupees if the speed is strictly greater than $100$ km/h ($X > 100$).

We are given the number of test cases $T$, and for each test case, the speed $X$. We need to output the corresponding fine for each test case.

## Intuition & Mathematical Observation
This is a straightforward conditional logic problem (branching). By mapping the problem statement directly to `if-else` conditions, we can easily determine the correct output for any given speed $X$:
1. Check if $X \le 70$. If true, output `0`.
2. Otherwise, check if $X \le 100$. Since it has already passed the first check, this condition covers $70 < X \le 100$. If true, output `500`.
3. If neither of the above conditions is met, it implies $X > 100$. In this case, output `2000`.

## Complexity Analysis
- **Time Complexity**: $\mathcal{O}(1)$ per testcase. The solution uses a constant number of conditional checks, making it extremely fast. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$. No extra memory is used beyond a few variables to store the inputs.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;

        // Determine the fine based on speed X
        if (x <= 70) {
            cout << 0 << "\n";
        } else if (x <= 100) {
            cout << 500 << "\n";
        } else {
            cout << 2000 << "\n";
        }
    }

    return 0;
}
```
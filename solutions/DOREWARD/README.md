# [Donation Rewards (DOREWARD)](https://www.codechef.com/problems/DOREWARD)
- **Difficulty Rating**: 395
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine the reward category a donor receives based on the number of blood donations ($X$) they have made. The reward tiers are defined as follows:
- **BRONZE**: If the number of donations $X$ is less than or equal to $3$ ($X \le 3$).
- **SILVER**: If the number of donations $X$ is greater than $3$ and less than or equal to $6$ ($4 \le X \le 6$).
- **GOLD**: If the number of donations $X$ is strictly greater than $6$ ($X > 6$).

We are given the number of test cases $T$, and for each test case, we need to output the corresponding reward category.

## Intuition & Mathematical Observation
This is a straightforward conditional logic problem. By directly mapping the constraints given in the problem statement using `if-else` statements, we can evaluate each test case efficiently:
1. First, check if $X \le 3$. If true, output `"BRONZE"`.
2. Otherwise, check if $X \le 6$ (since the first condition failed, this implies $X > 3$). If true, output `"SILVER"`.
3. If neither condition is met, it implies $X > 6$, so we output `"GOLD"`.

## Complexity Analysis
- **Time Complexity**: $\mathcal{O}(1)$ per test case, as it only involves a few constant-time comparison operations. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, since we only use a single integer variable to store the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Helper function to solve an individual test case
void solve_case() {
    int x;
    cin >> x;
    
    if (x <= 3) {
        cout << "BRONZE\n";
    } else if (x <= 6) {
        cout << "SILVER\n";
    } else {
        cout << "GOLD\n";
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
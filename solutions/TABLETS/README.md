# [Multivitamin Tablets (TABLETS)](https://www.codechef.com/problems/TABLETS)

- **Difficulty Rating**: 376
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs to take $3$ multivitamin tablets every day for $X$ days. This means the total number of tablets required over the course of $X$ days is $3 \times X$. Chef currently has $Y$ tablets. We need to determine whether Chef has enough tablets to last for all $X$ days. If $Y$ is greater than or equal to the required amount, output `"YES"`; otherwise, output `"NO"`.

## Intuition & Mathematical Observation
The problem can be solved using simple arithmetic:
1. Calculate the total number of tablets needed: $\text{Required Tablets} = 3 \times X$.
2. Compare the available tablets $Y$ with the required tablets.
3. If $Y \ge 3 \times X$, Chef has sufficient tablets, so we print `"YES"`.
4. Otherwise, Chef will run out of tablets before $X$ days are complete, so we print `"NO"`.

Since the problem includes multiple test cases, we process each test case independently.

## Complexity Analysis
- **Time Complexity**: $\mathcal{O}(1)$ per test case, as the solution only performs a few basic arithmetic and comparison operations. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$, as no extra data structures or memory are used beyond a few scalar variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Function to check if Chef has enough tablets
void solve_case() {
    int x, y;
    cin >> x >> y;
    
    // Chef needs 3 tablets a day for X days, so total needed is 3 * X
    if (y >= 3 * x) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Optimize standard I/O operations for speed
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
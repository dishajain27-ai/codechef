# [Monthly Budget (BUDGET_)](https://www.codechef.com/problems/BUDGET_)

- **Difficulty Rating**: 456
- **Solved in**: 1 attempt(s)

## Problem Summary
Akshat has a total of $X$ rupees for the month. His daily expenditure is $Y$ rupees. Assuming a month has exactly 30 days, we need to determine whether Akshat's budget is sufficient to cover his expenses for the entire month. Output `"YES"` if he has enough money (or more), and `"NO"` otherwise.

## Intuition & Mathematical Observation
1. A standard month in this problem is defined as **30 days**.
2. If Akshat spends $Y$ rupees every day, his total expenditure for the month will be $30 \times Y$.
3. We are given his total available money as $X$. 
4. We simply need to compare his total money ($X$) with his total required expenditure ($30 \times Y$):
   - If $X \ge 30 \times Y$, he can comfortably manage his budget, so we output `"YES"`.
   - Otherwise, he will run out of money, so we output `"NO"`.

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, as the solution only involves a few basic arithmetic operations and comparisons. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ since we are only using a few variables (`x`, `y`, `t`) to store the input and calculations.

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
        long long x, y;
        cin >> x >> y;

        // Total expenditure for 30 days
        long long total_expense = 30 * y;

        // Check if Akshat has enough money
        if (x >= total_expense) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
```
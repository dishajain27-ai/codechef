# [Qualify the round (QUALIFY)](https://www.codechef.com/problems/QUALIFY)

- **Difficulty Rating**: 594
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef is participating in a coding round. 
- To qualify for the next round, Chef needs to achieve a minimum score of $X$ points.
- There are two types of problems in the round:
  - **Easy problems**, worth **1 point** each.
  - **Hard problems**, worth **2 points** each.
- Chef successfully solves $A$ easy problems and $B$ hard problems.

We need to determine whether Chef's total score is enough to qualify for the next round. Output `"Qualify"` if the total score is greater than or equal to $X$, and `"NotQualify"` otherwise.

---

## Intuition & Mathematical Observation
To find out if Chef qualifies, we first need to calculate their total score based on the problems solved:
- Each of the $A$ easy problems gives 1 point, contributing $A \times 1 = A$ points.
- Each of the $B$ hard problems gives 2 points, contributing $B \times 2 = 2B$ points.

Thus, the total score formula is:
$$\text{Total Score} = A + 2B$$

We then compare this total score with the qualification threshold $X$:
- If $\text{Total Score} \ge X$, Chef **Qualifies**.
- Otherwise, Chef does **NotQualify**.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, since the solution involves a few basic arithmetic operations and comparisons. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few integer variables are used to store the input and results.

---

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
        int x, a, b;
        cin >> x >> a >> b;
        
        // Easy problems are worth 1 point, hard problems are worth 2 points
        int total_score = a * 1 + b * 2;
        
        if (total_score >= x) {
            cout << "Qualify\n";
        } else {
            cout << "NotQualify\n";
        }
    }

    return 0;
}
```
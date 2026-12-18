# [Helping Chef (FLOW008)](https://www.codechef.com/problems/FLOW008)

- **Difficulty Rating**: 776
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs assistance and wants to reward whoever helps him. Given an integer $N$ for each test case, we need to check its value:
- If $N$ is strictly less than $10$, print the message `"Thanks for helping Chef!"`.
- If $N$ is greater than or equal to $10$, print `-1`.

---

## Intuition & Mathematical Observation
The problem requires a straightforward conditional check for each given integer. 
- We read the number of test cases $T$.
- For each test case, we read an integer $N$.
- Using a simple `if-else` condition, we compare $N$ with $10$ and print the corresponding output as specified in the problem statement.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, resulting in $\mathcal{O}(T)$ overall time complexity for $T$ test cases, which easily runs within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space as only a few variables are used to store the input.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Helper function to process a single test case
void solve_case() {
    int n;
    cin >> n;
    
    // If the number is strictly less than 10, thank the helper
    if (n < 10) {
        cout << "Thanks for helping Chef!\n";
    } else {
        cout << "-1\n";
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
# [Good Investment or Not (INVESTMENT)](https://www.codechef.com/problems/INVESTMENT)

- **Difficulty Rating**: 357
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine whether a given investment is considered "good" or not. We are given two values for each test case:
- $X$: The interest rate of the investment.
- $Y$: The inflation rate.

According to the problem statement, an investment is defined as **good** if and only if the interest rate $X$ is **at least twice** the inflation rate $Y$. We need to output "YES" if the investment is good, and "NO" otherwise.

---

## Intuition & Mathematical Observation
The condition "at least twice" can be translated directly into a mathematical inequality. 

An investment is good if:
$$X \ge 2 \times Y$$

For each test case, we simply need to read the values of $X$ and $Y$, evaluate this condition, and print the corresponding result.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. Since there are $T$ test cases, the overall time complexity is $\mathcal{O}(T)$, which easily runs well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ as we only use a few integer variables to store the inputs.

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
        int x, y;
        cin >> x >> y;
        
        // An investment is good if interest rate X is at least twice the inflation rate Y
        if (x >= 2 * y) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    
    return 0;
}
```
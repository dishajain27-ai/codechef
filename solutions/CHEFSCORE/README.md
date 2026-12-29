# [Test Score (CHEFSCORE)](https://www.codechef.com/problems/CHEFSCORE)

- **Difficulty Rating**: 610
- **Solved in**: 2 attempt(s)

---

## Problem Summary
Chef is conducting an exam with a total of $N$ problems. Each problem carries $X$ marks. This means the maximum possible score Chef can achieve is $N \times X$. 

Given the total number of problems $N$, the marks per problem $X$, and a target score $Y$, we need to determine if it is possible for a student to score **exactly** $Y$ marks. A student can solve any number of problems from $0$ to $N$.

---

## Intuition & Mathematical Observation
To achieve a score of $Y$:
1. **Multiple Condition:** Since each solved problem awards exactly $X$ marks, the target score $Y$ must be an exact multiple of $X$. Mathematically, this means the remainder when $Y$ is divided by $X$ must be zero ($Y \pmod X == 0$).
2. **Count Condition:** The number of problems required to reach $Y$ is given by $\frac{Y}{X}$. This value cannot exceed the total number of problems available, which is $N$. Therefore, we must also satisfy $\frac{Y}{X} \le N$.

If both conditions are met, it is possible to achieve the score $Y$, and we output `YES`. Otherwise, we output `NO`.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. The solution only involves a few basic arithmetic and logical operations. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few integer variables are used.

---

## Solution Code

```cpp
#include <iostream>

using namespace std;

void solve() {
    int n, x, y;
    cin >> n >> x >> y;
    
    // Chef can achieve Y marks if Y is a multiple of X 
    // and the number of problems needed (Y / X) does not exceed N.
    if (y % x == 0 && (y / x) <= n) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }

    return 0;
}
```
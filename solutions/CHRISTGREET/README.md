# [Christmas Greetings (CHRISTGREET)](https://www.codechef.com/problems/CHRISTGREET)

- **Difficulty Rating**: 205
- **Solved in**: 1 attempt(s)

---

## Problem Summary
The problem asks us to determine whether a given day of the month (represented by an integer $X$) is Christmas or an ordinary day. Specifically, we are given an integer $X$ and need to output:
- `"CHRISTMAS"` if $X = 25$
- `"ORDINARY"` for any other value of $X$

---

## Intuition & Mathematical Observation
The problem requires a simple conditional check. Christmas Day is universally celebrated on December 25th. Therefore, we only need to check if the input integer $X$ is equal to $25$. 
- If $X == 25$, print `CHRISTMAS`.
- Otherwise, print `ORDINARY`.

---

## Complexity Analysis

- **Time Complexity**: $O(1)$ as the solution only performs a single integer comparison and a constant-time I/O operation.
- **Space Complexity**: $O(1)$ since it only requires a single integer variable to store the input.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int x;
    if (cin >> x) {
        if (x == 25) {
            cout << "CHRISTMAS\n";
        } else {
            cout << "ORDINARY\n";
        }
    }
    
    return 0;
}
```
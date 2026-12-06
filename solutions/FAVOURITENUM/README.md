# [Favourite Numbers (FAVOURITENUM)](https://www.codechef.com/problems/FAVOURITENUM)
- **Difficulty Rating**: 477
- **Solved in**: 1 attempt(s)

## Problem Summary
Alice and Bob have different rules for their favourite numbers based on divisibility conditions:
- **Alice** likes an integer $A$ if it is **even** (divisible by $2$) and a multiple of $7$.
- **Bob** likes an integer $A$ if it is **odd** (not divisible by $2$) and a multiple of $9$.
- **Charlie** likes the number if neither of the above conditions is met.

Given an integer $A$, we need to determine whose favourite number it is and output `"Alice"`, `"Bob"`, or `"Charlie"` accordingly.

---

## Intuition & Mathematical Observation
The problem can be directly solved by using conditional statements (if-else checks) that translate the problem statement into code:
1. **Alice's Condition**: `A % 2 == 0` (even) and `A % 7 == 0`. If true, print `"Alice"`.
2. **Bob's Condition**: `A % 2 != 0` (odd) and `A % 9 == 0`. If true, print `"Bob"`.
3. **Charlie's Condition**: If both of the above conditions fail, print `"Charlie"`.

---

## Complexity Analysis
- **Time Complexity**: $\mathcal{O}(1)$ per test case, as we only perform a few arithmetic and logical operations. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, since we only store a few scalar variables (`t` and `a`).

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
        int a;
        cin >> a;
        
        // Check conditions for Alice and Bob
        if (a % 2 == 0 && a % 7 == 0) {
            cout << "Alice\n";
        } else if (a % 2 != 0 && a % 9 == 0) {
            cout << "Bob\n";
        } else {
            cout << "Charlie\n";
        }
    }
    
    return 0;
}
```
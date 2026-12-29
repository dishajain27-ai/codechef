# [Equal Distribution (EQUALDIST)](https://www.codechef.com/problems/EQUALDIST)

- **Difficulty Rating**: 330
- **Solved in**: 2 attempt(s)

---

## Problem Summary
Alice and Bob have $A$ and $B$ chocolates respectively. We need to determine whether it is possible to distribute all of their chocolates between the two of them such that both Alice and Bob end up with the **exact same number** of chocolates. 

If an equal distribution is possible, output `YES`; otherwise, output `NO`.

---

## Intuition & Mathematical Observation
To distribute all chocolates equally between two people:
1. First, we need to find the total number of chocolates they have combined, which is `total_chocolates = A + B`.
2. For this total quantity to be divided equally into **two equal integer halves**, the total number of chocolates must be an **even number**. 
3. If `(A + B)` is even, we can split it such that each person gets `(A + B) / 2` chocolates (which is a valid integer). If it is odd, it cannot be divided into two equal whole numbers.

Thus, the condition simplifies to checking whether `(A + B) % 2 == 0`.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, as the solution only involves basic arithmetic operations and a modulo check. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, since we only use a few integer variables to store the inputs.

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
        int a, b;
        cin >> a >> b;
        
        int total_chocolates = a + b;
        
        // Total chocolates must be even so they can be distributed equally
        if (total_chocolates % 2 == 0) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
```
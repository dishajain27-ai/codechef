# [Tyre problem (TYRE)](https://www.codechef.com/problems/TYRE)

- **Difficulty Rating**: 452
- **Solved in**: 3 attempt(s)

---

## Problem Summary
Nikhil has some number of bikes and cars. 
- Each bike has **2** tyres.
- Each car has **4** tyres.

Given the number of bikes ($N$) and the number of cars ($M$), we need to find the total number of tyres across all the bikes and cars combined.

---

## Intuition & Mathematical Observation
This is a straightforward arithmetic problem. 
1. The total number of tyres contributed by the bikes is $N \times 2$.
2. The total number of tyres contributed by the cars is $M \times 4$.

By adding these two quantities together, we get the total number of tyres:
$$\text{Total Tyres} = (N \times 2) + (M \times 4)$$

We simply read the number of test cases $T$, and for each test case, we read $N$ and $M$, apply the formula, and print the result.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, as the solution only performs a few basic arithmetic operations (multiplication and addition). For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$, because we only use a few integer variables ($T$, $N$, $M$, and `total_tyres`) which require a constant amount of extra space.

---

## Solution Code

```cpp
#include <iostream>

using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n, m;
        cin >> n >> m;
        
        int total_tyres = (n * 2) + (m * 4);
        cout << total_tyres << "\n";
    }

    return 0;
}
```
# [Time Complexity (COMPLEXITY)](https://www.codechef.com/problems/COMPLEXITY)

- **Difficulty Rating**: 364
- **Solved in**: 1 attempt(s)

---

## Problem Summary
The problem asks us to compare the time complexities (or operation counts) of two different algorithms, Algorithm A and Algorithm B. We are given two integers, $X$ and $Y$, representing the time complexities of Algorithm A and Algorithm B respectively. 

We need to determine if Algorithm A has a *strictly greater* time complexity than Algorithm B. If $X > Y$, we output `YES`; otherwise, we output `NO`.

---

## Intuition & Mathematical Observation
The problem directly translates to a simple conditional check between two integer variables. 
- Algorithm A is represented by $X$.
- Algorithm B is represented by $Y$.
- We just need to check the condition: **Is $X > Y$?**

While the problem can be solved with a simple `if (x > y)` statement, the solution below demonstrates a programmatic approach utilizing a `std::map` to structure and compare the values, aligning with custom formatting patterns.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. Inserting into and querying a `std::map` with a fixed number of elements takes constant time. Across $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$. The `std::map` stores a fixed number of key-value pairs (two elements), which requires a constant amount of extra memory.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;

        // Using a map to store and compare the counts based on problem theme guidelines
        map<string, int> comp_map;
        comp_map["A"] = x;
        comp_map["B"] = y;

        // Check if algorithm A has strictly more time complexity (comparisons) than B
        if (comp_map["A"] > comp_map["B"]) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
```
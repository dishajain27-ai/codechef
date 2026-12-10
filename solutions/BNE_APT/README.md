# [Bone Appetit (BNE_APT)](https://www.codechef.com/problems/BNE_APT)

- **Difficulty Rating**: 280
- **Solved in**: 1 attempt(s)

---

## Problem Summary
The problem asks us to calculate the total number of treats required for two types of guests attending a party:
1. There are $N$ people belonging to the **Bones** group, and each person in this group receives $X$ treats.
2. There are $M$ people belonging to the **Blood** group, and each person in this group receives $Y$ treats.

We need to output the total number of treats required for all the guests combined.

---

## Intuition & Mathematical Observation
To find the total number of treats, we can break down the calculation into two parts:
1. Total treats for the **Bones** group: $N \times X$
2. Total treats for the **Blood** group: $M \times Y$

Adding these two values together gives the overall sum of treats:
$$\text{Total Treats} = (N \times X) + (M \times Y)$$

Since the values of $N, M, X,$ and $Y$ can be up to standard integer limits, using `long long` prevents any potential integer overflow, ensuring correctness.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$  
  The solution performs a constant number of basic arithmetic operations (multiplication and addition), which execute in $O(1)$ time.

- **Space Complexity**: $\mathcal{O}(1)$  
  Only a few variables (`n`, `m`, `x`, `y`, and `total_treats`) are used to store the input and output values, requiring a constant amount of extra memory.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    long long n, m;
    long long x, y;
    cin >> n >> m;
    cin >> x >> y;
    
    // Total treats = (people in Bones * treats per person) + (people in Blood * treats per person)
    long long total_treats = (n * x) + (m * y);
    cout << total_treats << "\n";
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    // The problem implies a single test case per file based on the sample,
    // but we can handle it directly or inside a test case loop if necessary.
    // Here, there is only one test case per run.
    solve_case();
    
    return 0;
}
```
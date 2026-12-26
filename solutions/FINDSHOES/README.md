# [Finding Shoes (FINDSHOES)](https://www.codechef.com/problems/FINDSHOES)

- **Difficulty Rating**: 646
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Chef has $N$ friends, and he needs to give each friend **one pair of shoes** (which consists of **one left shoe** and **one right shoe**). This means Chef needs a total of $N$ left shoes and $N$ right shoes.

Chef currently already has $M$ left shoes in his inventory. He does not have any right shoes initially. Shoes are always sold individually (not strictly in pairs per purchase, but pairs are formed by matching one left and one right). Chef needs to buy the minimum number of additional shoes so that he can form $N$ complete pairs for his friends.

---

## Intuition & Mathematical Observation
To distribute $N$ pairs of shoes, Chef requires:
1. Exactly $N$ left shoes in total.
2. Exactly $N$ right shoes in total.

We are given that Chef already has $M$ left shoes:
- **Right shoes needed:** Since Chef starts with $0$ right shoes and needs $N$ right shoes, he always needs to buy all $N$ right shoes. Therefore, $\text{right\_needed} = N$.
- **Left shoes needed:** Chef needs $N$ left shoes in total and already has $M$. 
  - If $M \ge N$, Chef already has enough (or more than enough) left shoes, so he needs to buy $0$ additional left shoes.
  - If $M < N$, Chef needs to buy $N - M$ additional left shoes.
  
Combining these, the number of left shoes to buy can be expressed mathematically as:
$$\text{left\_needed} = \max(0, N - M)$$

The total number of shoes Chef needs to buy is the sum of the extra left shoes and the right shoes:
$$\text{Total Shoes to Buy} = \max(0, N - M) + N$$

---

## Complexity Analysis

- **Time Complexity:** $\mathcal{O}(1)$ per test case. The solution involves a few basic arithmetic operations and comparisons. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity:** $\mathcal{O}(1)$ as only a few scalar variables are used.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    
    // Chef needs n left shoes and n right shoes in total (2 * n shoes).
    // He already has m left shoes.
    // However, he cannot use more left shoes than the number of right shoes he gets,
    // because a pair requires one left and one right.
    // Specifically, if he has m left shoes and m <= n, he can use all of them and 
    // needs to buy (n - m) left shoes and n right shoes.
    // If m > n, he can only use n left shoes, and he still needs n right shoes.
    
    int left_needed = max(0, n - m);
    int right_needed = n;
    
    cout << left_needed + right_needed << "\n";
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
```
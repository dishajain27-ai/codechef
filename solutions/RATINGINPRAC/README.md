# [Difficulty Rating Order (RATINGINPRAC)](https://www.codechef.com/problems/RATINGINPRAC)

- **Difficulty Rating**: 740
- **Solved in**: 1 attempt(s)

---

## Problem Summary
We are given an array of integers representing the difficulty ratings of problems in the order they were practiced. Our task is to determine whether these ratings are given in a **non-decreasing order** (i.e., each rating is greater than or equal to the previous one). If they are, output `"Yes"`; otherwise, output `"No"`.

---

## Intuition & Mathematical Observation
To check if an array is sorted in non-decreasing order, we can simply iterate through the array starting from the second element (index $1$) up to the last element. For every element at index $i$, we compare it with its preceding element at index $i - 1$:
- If we find any element such that `a[i] < a[i - 1]`, it violates the non-decreasing condition. Hence, the answer is `"No"`.
- If the loop completes without finding any such violation, the array is valid, and the answer is `"Yes"`.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(N)$ per test case, where $N$ is the number of elements in the array. We iterate through the array of size $N$ exactly once.
- **Space Complexity**: $\mathcal{O}(N)$ to store the array elements (which can also be optimized to $\mathcal{O}(1)$ by checking elements on the fly, though $\mathcal{O}(N)$ is well within limits for typical constraints).

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        bool ok = true;
        // Check if the array is in non-decreasing order
        for (int i = 1; i < n; i++) {
            if (a[i] < a[i - 1]) {
                ok = false;
                break;
            }
        }

        if (ok) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }

    return 0;
}
```
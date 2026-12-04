# [Height of Rationals (HEIGHTRATION)](https://www.codechef.com/problems/HEIGHTRATION)

- **Difficulty Rating**: 405
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Given two integers $a$ and $b$ representing the numerator and denominator of a rational number $\frac{a}{b}$, we are asked to find the "height" of this rational number. The problem defines the height of a rational number $\frac{a}{b}$ as the maximum of its numerator and denominator, i.e., $\max(a, b)$.

---

## Intuition & Mathematical Observation
The problem statement directly provides the definition of the height of a rational number. We are given two distinct integers $a$ and $b$, and we simply need to output the greater of the two values. This can be achieved efficiently using standard conditional checks or built-in maximum functions provided by the programming language.

---

## Complexity Analysis

- **Time Complexity**: $O(1)$ — The solution performs a single constant-time comparison operation between two numbers.
- **Space Complexity**: $O(1)$ — Only a couple of integer variables are used to store the input values, requiring constant extra space.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b;
    if (cin >> a >> b) {
        // The height of the fraction a/b is defined as the maximum of a and b.
        cout << max(a, b) << "\n";
    }

    return 0;
}
```
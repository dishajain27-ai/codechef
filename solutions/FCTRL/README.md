# [Factorial (FCTRL)](https://www.codechef.com/problems/FCTRL)

- **Difficulty Rating**: 1300
- **Solved in**: 1 attempt(s)

---

## Problem Summary

Given an integer $N$, we need to find the number of trailing zeros in the factorial of that number ($N!$). 

For example, $5! = 120$, which has $1$ trailing zero. $10! = 3628800$, which has $2$ trailing zeros. $N$ can be as large as $10^9$, so calculating the exact value of $N!$ directly is impossible due to integer overflow and time limits.

---

## Intuition & Mathematical Observation

A trailing zero in a number is created by the product of $2$ and $5$. In the prime factorization of any factorial ($N!$), the number of prime factors $2$ is always far greater than the number of prime factors $5$. Therefore, the number of trailing zeros is solely determined by the count of the prime factor $5$ in $N!$.

To count how many times $5$ appears as a factor in $N!$:
1. Every multiple of $5$ contributes at least one factor of $5$ (e.g., $5, 10, 15, 20 \dots$). We can find how many such numbers exist by calculating $\lfloor \frac{N}{5} \rfloor$.
2. Multiples of $5^2$ ($25, 50, \dots$) contribute an *additional* factor of $5$. We account for these by adding $\lfloor \frac{N}{25} \rfloor$.
3. Multiples of $5^3$ ($125, \dots$) contribute yet another factor, and so on.

Thus, Legendre's formula gives the total number of trailing zeros:
$$\text{Trailing Zeros} = \sum_{k=1}^{\infty} \left\lfloor \frac{N}{5^k} \right\rfloor$$

We can implement this efficiently by running a loop where we repeatedly divide $N$ by successive powers of $5$.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(\log_5 N)$ per test case. Since $N \le 10^9$, the loop runs at most $14$ times, making it extremely fast and well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as only a few variables are used.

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
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n;
        cin >> n;

        long long count = 0;
        // Count the number of factors of 5 in n!
        for (long long i = 5; n / i >= 1; i *= 5) {
            count += n / i;
        }

        cout << count << "\n";
    }

    return 0;
}
```
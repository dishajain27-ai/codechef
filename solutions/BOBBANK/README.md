# [Bob at the Bank (BOBBANK)](https://www.codechef.com/problems/BOBBANK)

- **Difficulty Rating**: 481
- **Solved in**: 1 attempt(s)

## Problem Summary
Bob starts with an initial bank balance of $W$ rupees. Over a period of $Z$ months, two transactions occur each month:
1. He deposits $X$ rupees.
2. He is deducted (or charged) $Y$ rupees.

We need to find Bob's final account balance after $Z$ months.

## Intuition & Mathematical Observation
The problem can be solved by directly tracking the net monthly change in Bob's account balance. 
- In each of the $Z$ months, the net change to his balance is the amount deposited minus the amount deducted, which is $(X - Y)$ rupees.
- Over $Z$ months, the total change will be $(X - Y) \times Z$.
- Adding this total change to the initial balance $W$ gives the final balance formula:
  $$\text{Final Balance} = W + (X - Y) \times Z$$

Since the constraints are small, standard integer types (`long long` in C++) are sufficient to prevent overflow and compute the result in $O(1)$ time per test case.

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per testcase, resulting in $\mathcal{O}(T)$ overall time complexity for $T$ test cases, which easily runs well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few variables are used to store the input and result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Function to calculate the final account balance after Z months
void solve_case() {
    long long w, x, y, z;
    cin >> w >> x >> y >> z;
    
    // Final balance = Initial balance + (Monthly deposit - Monthly deduction) * Number of months
    long long final_balance = w + (x - y) * z;
    cout << final_balance << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
    
    return 0;
}
```
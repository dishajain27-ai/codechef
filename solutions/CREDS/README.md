# [Number of Credits (CREDS)](https://www.codechef.com/problems/CREDS)

- **Difficulty Rating**: 306
- **Solved in**: 1 attempt(s)

## Problem Summary
In this problem, we need to calculate the total number of credits a student has earned based on the courses they have completed. We are given the number of three types of courses for each test case:
1. **RTP (Research/Project courses)**: Each course gives **4 credits**.
2. **Audit courses**: Each course gives **2 credits**.
3. **Non-RTP courses**: These courses give **0 credits**.

Given the count of each type of course, our task is to compute and output the total credits earned.

## Intuition & Mathematical Observation
To find the total credits, we simply multiply the number of RTP courses by 4 and the number of audit courses by 2, then sum them up. Non-RTP courses contribute 0 credits, so they can be ignored in the calculation.

For each test case with $X$ RTP courses, $Y$ Audit courses, and $Z$ Non-RTP courses:
$$\text{Total Credits} = (X \times 4) + (Y \times 2) + (Z \times 0)$$
$$\text{Total Credits} = 4X + 2Y$$

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. Since we perform a constant number of arithmetic operations for each test case, the overall time complexity for $T$ test cases is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as we only use a few integer variables to store the inputs and the computed result.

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
        int x, y, z;
        cin >> x >> y >> z;
        
        // Calculate total credits: 4 for each RTP (x), 2 for each Audit (y), 0 for Non-RTP (z)
        int total_credits = (x * 4) + (y * 2);
        
        cout << total_credits << "\n";
    }

    return 0;
}
```
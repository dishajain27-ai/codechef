# [Air Quality Index (AIRINDEX)](https://www.codechef.com/problems/AIRINDEX)

- **Difficulty Rating**: 347
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine whether the Air Quality Index (AQI) of a city meets a certain safety condition. Specifically, the government considers the air quality acceptable only if the AQI is **strictly less than 100**. We are given an integer $X$, representing the current AQI, and we need to output `YES` if $X < 100$, and `NO` otherwise.

## Intuition & Mathematical Observation
The condition given in the problem statement is a direct comparison between the given integer $X$ and the threshold value $100$. 
- If $X < 100$, the air quality is strictly below the threshold, so the answer is `YES`.
- If $X \ge 100$, the air quality exceeds or equals the threshold, so the answer is `NO`.

Thus, a simple `if-else` conditional statement is sufficient to solve the problem.

## Complexity Analysis

- **Time Complexity**: $O(1)$. The solution involves only a single integer input and a basic comparison operation, which executes in constant time.
- **Space Complexity**: $O(1)$. Only a single integer variable $X$ is stored in memory, requiring constant auxiliary space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Function to check if the AQI is strictly below 100
void solve_case() {
    int x;
    cin >> x;
    
    // The government keeps AQI strictly below 100
    if (x < 100) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    // Since there is only 1 test case per file for this specific problem,
    // we just call solve_case once. If multiple test cases were present,
    // we would wrap it in a while(t--) loop.
    solve_case();
    
    return 0;
}
```
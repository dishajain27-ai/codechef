# [Reach Home (REACH_HOME)](https://www.codechef.com/problems/REACH_HOME)
- **Difficulty Rating**: 395
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef is currently at some location and wants to reach home. 
- He has $X$ litres of fuel in his vehicle.
- His vehicle gives a mileage of $5$ km per litre of fuel.
- His home is located at a distance of $Y$ km from his current position.

We need to determine if Chef has enough fuel to reach home (i.e., whether he can travel a distance greater than or equal to $Y$ km). Output `"YES"` if he can reach home, and `"NO"` otherwise.

## Intuition & Mathematical Observation
1. With $X$ litres of fuel and a mileage of $5$ km/l, the maximum distance Chef can travel is calculated as:
   $$\text{Maximum Distance} = X \times 5$$
2. To reach home, this maximum possible distance must be at least $Y$ km. 
3. Therefore, we simply need to check the condition:
   $$X \times 5 \ge Y$$
   - If true, print `"YES"`.
   - If false, print `"NO"`.

*(Note: We use `long long` for variables to prevent any potential overflow, although standard integer types would also fit within constraints).*

## Complexity Analysis
- **Time Complexity**: $\mathcal{O}(1)$ per test case. We perform a constant number of arithmetic operations and comparisons. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few scalar variables are used to store the input and calculations.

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
        long long x, y;
        cin >> x >> y;
        
        // Maximum distance Chef can travel with X litres of fuel (5 km per litre)
        long long max_distance = x * 5;
        
        // Check if the maximum distance is at least the distance to home
        if (max_distance >= y) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
```
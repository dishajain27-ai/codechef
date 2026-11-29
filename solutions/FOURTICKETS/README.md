# [Four Tickets (FOURTICKETS)](https://www.codechef.com/problems/FOURTICKETS)

- **Difficulty Rating**: 302
- **Solved in**: 1 attempt(s)

## Problem Summary
There are 4 friends who want to buy tickets for a concert. The cost of a single ticket is $X$ rupees. They have a total budget of 1000 rupees. We need to determine whether all 4 friends can attend the concert (i.e., whether the total cost for 4 tickets is less than or equal to 1000 rupees). If they can afford the tickets, output `YES`; otherwise, output `NO`.

## Intuition & Mathematical Observation
- Since there are 4 friends and each ticket costs $X$ rupees, the total cost for all of them to attend is $4 \times X$.
- The maximum amount of money they have is 1000 rupees.
- Therefore, they can go to the concert if and only if:
  $$\text{Total Cost} = 4X \le 1000$$
- We simply need to read the test cases, compute $4X$ for each, and check the condition.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per testcase, resulting in an overall time complexity of $O(T)$ for $T$ test cases, which easily executes well within the time limit.
- **Space Complexity**: $O(1)$ since only a few variables are used to store the input and process the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        long long x;
        cin >> x;
        
        // There are 4 friends, so total cost is 4 * x
        // They go if total cost <= 1000
        if (4 * x <= 1000) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    
    return 0;
}
```
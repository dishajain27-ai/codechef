# [Discus Throw (DISCUS)](https://www.codechef.com/problems/DISCUS)

- **Difficulty Rating**: 622
- **Solved in**: 1 attempt(s)

## Problem Summary
In a discus throw competition, a participant is given three rounds to throw the discus. You are given three integers representing the distances of the discus in each of the three rounds. According to the rules, the participant's final score is the maximum distance among the three throws. Your task is to output the final score for each test case.

## Intuition & Mathematical Observation
The problem asks us to find the maximum value among three given numbers ($A$, $B$, and $C$). 
Since we only have three inputs per testcase, we can directly utilize built-in functions like `max({a, b, c})` in C++ to find the largest distance efficiently without needing any complex sorting or conditional logic.

## Complexity Analysis
- **Time Complexity**: $\mathcal{O}(1)$ per test case, as comparing three numbers takes a constant amount of time. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, since we only use a few integer variables to store the inputs and the maximum score.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int a, b, c;
    cin >> a >> b >> c;
    // The final score is the maximum of the three throw distances
    int max_score = max({a, b, c});
    cout << max_score << "\n";
}

int main() {
    // Optimize standard I/O operations for speed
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
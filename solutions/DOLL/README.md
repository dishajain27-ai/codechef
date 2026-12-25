# [Red Light, Green Light (DOLL)](https://www.codechef.com/problems/DOLL)

- **Difficulty Rating**: 984
- **Solved in**: 1 attempt(s)

---

## Problem Summary
In the popular game "Red Light, Green Light" (as featured in *Squid Game*), players must stop moving when the doll turns around. However, the doll can only spot players whose line of sight is blocked by someone taller, or simply put, players who are strictly taller than a designated height threshold $K$ cannot hide properly and will be eliminated (shot).

Given the number of players $N$, the maximum allowed height $K$, and the heights of all $N$ players, we need to find out how many players will be eliminated. A player is eliminated if their height $h$ is strictly greater than $K$ ($h > K$).

---

## Intuition & Mathematical Observation
- The problem provides a threshold height $K$. 
- We are given the heights of $N$ players.
- According to the rules, any player whose height is **strictly greater** than $K$ (i.e., $h > K$) will be spotted by the doll and eliminated.
- We can simply iterate through the heights of all $N$ players, check the condition $h > K$ for each player, and keep a count of how many players satisfy this condition.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(N)$ per testcase, where $N$ is the number of players. We iterate through the list of heights once, doing constant time $\mathcal{O}(1)$ comparisons. For $T$ testcases, the total time complexity is $\mathcal{O}(\sum N)$, which easily runs well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as we process each player's height on the fly without storing the entire array in memory.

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
        long long k;
        cin >> n >> k;

        int count = 0;
        for (int i = 0; i < n; i++) {
            long long h;
            cin >> h;
            // Any player strictly taller than the height limit K 
            // must get shot because they are visible to the doll.
            if (h > k) {
                count++;
            }
        }

        cout << count << "\n";
    }

    return 0;
}
```
# [Podium Finish (PODIUM)](https://www.codechef.com/problems/PODIUM)

- **Difficulty Rating**: 341
- **Solved in**: 1 attempt(s)

---

## Problem Summary
In a race, Chef finishes $A$ seconds behind the winner, and the runner-up finishes $B$ seconds behind Chef. We need to find the total time gap (in seconds) between the winner and the runner-up.

---

## Intuition & Mathematical Observation
- Chef is behind the winner by $A$ seconds.
- The runner-up is behind Chef by $B$ seconds.
- Therefore, the total time gap between the winner and the runner-up is simply the sum of the two individual gaps: $A + B$.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, resulting in $\mathcal{O}(T)$ overall for $T$ test cases, which easily runs well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few integer variables are used.

---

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
        int a, b;
        cin >> a >> b;
        // Total time gap between Chef and the winner
        cout << a + b << "\n";
    }
    
    return 0;
}
```
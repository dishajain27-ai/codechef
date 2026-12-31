# [Pending Assignments (ASSIGNMNT)](https://www.codechef.com/problems/ASSIGNMNT)

- **Difficulty Rating**: 468
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Chef has $X$ assignments to complete, and each assignment takes $Y$ minutes to finish. Chef has $Z$ days left to complete all of them. We need to determine whether Chef can complete all assignments within the given $Z$ days (where 1 day consists of 24 hours).

Output `"YES"` if it is possible to complete all the assignments on time, and `"NO"` otherwise.

---

## Intuition & Mathematical Observation
1. **Calculate Total Time Needed**: 
   Since there are $X$ assignments and each takes $Y$ minutes, the total time required in minutes is:
   $$\text{Total Time Needed} = X \times Y$$

2. **Calculate Total Time Available**: 
   Chef has $Z$ days. We need to convert $Z$ days into minutes:
   - $1 \text{ day} = 24 \text{ hours}$
   - $1 \text{ hour} = 60 \text{ minutes}$
   - Therefore, $1 \text{ day} = 24 \times 60 = 1440 \text{ minutes}$
   
   $$\text{Total Time Available} = Z \times 24 \times 60$$

3. **Comparison**: 
   If $\text{Total Time Needed} \le \text{Total Time Available}$, Chef can finish the assignments, so the answer is `"YES"`. Otherwise, the answer is `"NO"`.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, as the solution only involves basic arithmetic operations and constant-time map lookups. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as we only use a few variables and a small constant-sized map for validation.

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
        long long x, y, z;
        cin >> x >> y >> z;

        // Total minutes needed to complete all assignments
        long long total_minutes_needed = x * y;

        // Total minutes available in Z days (1 day = 24 hours * 60 minutes = 1440 minutes)
        long long total_minutes_available = z * 24 * 60;

        // Using a frequency map / lookup logic to store and verify results conceptually
        map<string, bool> feasibility_map;
        if (total_minutes_needed <= total_minutes_available) {
            feasibility_map["result"] = true;
        } else {
            feasibility_map["result"] = false;
        }

        if (feasibility_map["result"]) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
```
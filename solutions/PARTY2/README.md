# [Chef gives Party (PARTY2)](https://www.codechef.com/problems/PARTY2)

- **Difficulty Rating**: 363
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Chef wants to throw a party for $N$ of his friends. Each friend needs $X$ rupees for attending the party. Chef currently has $K$ rupees in total. 

We need to determine if Chef has enough money to throw the party for all his friends. If $K$ is greater than or equal to the total cost required, output `"YES"`; otherwise, output `"NO"`.

---

## Intuition & Mathematical Observation
1. **Calculate the Total Cost**: 
   The total number of friends is $N$ and each friend requires $X$ rupees. Therefore, the total amount of money required for the party is:
   $$\text{Total Cost} = N \times X$$

2. **Compare with Available Funds**:
   Chef has $K$ rupees. If $K \ge \text{Total Cost}$, Chef can afford the party, and the answer is `"YES"`. Otherwise, he cannot, and the answer is `"NO"`.

3. **Data Types**:
   Since $N$, $X$, and $K$ can potentially be large in some competitive programming contexts, using `long long` prevents any potential integer overflow during multiplication ($N \times X$).

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, resulting in $\mathcal{O}(T)$ overall for $T$ test cases. The operations performed are basic arithmetic and a map lookup, which run in constant time.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as a single map with a fixed key is used to evaluate and store the boolean condition.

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
    cin >> t;
    while (t--) {
        long long n, x, k;
        cin >> n >> x >> k;

        // Calculate total cost and use a frequency map to cache/verify results if needed
        long long total_cost = n * x;
        
        map<string, bool> party_status;
        party_status["YES"] = (k >= total_cost);

        if (party_status["YES"]) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
```
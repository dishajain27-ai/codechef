# [Ticket Fine (TCKTFINE)](https://www.codechef.com/problems/TCKTFINE)

- **Difficulty Rating**: 373
- **Solved in**: 1 attempt(s)

---

## Problem Summary
On a train, the conductor checks tickets. 
- There are total $P$ passengers who boarded the train.
- Only $Q$ passengers actually have valid tickets (where $Q \le P$).
- Each passenger without a ticket is required to pay a fine of $X$ rupees.

We need to calculate the total collected fine from all the passengers who traveled without tickets for each test case.

---

## Intuition & Mathematical Observation
1. Total passengers = $P$
2. Passengers with tickets = $Q$
3. Therefore, the number of passengers traveling without tickets = $P - Q$.
4. Since each passenger without a ticket pays $X$ rupees, the total fine collected is simply the product of the number of ticketless passengers and the fine per person:
   $$\text{Total Fine} = (P - Q) \times X$$

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. We perform a few basic arithmetic operations ($+$, $-$, $\times$). For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$, which easily runs well within the time limit.
- **Space Complexity**: $\mathcal{O}(1)$ as we only use a few variables (`x`, `p`, `q`, `ans`) to store the inputs and result.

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
        long long x, p, q;
        cin >> x >> p >> q;
        
        // Passengers without tickets must pay the fine X
        long long ans = (p - q) * x;
        cout << ans << "\n";
    }

    return 0;
}
```
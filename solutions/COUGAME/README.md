# [Couple Game (COUGAME)](https://www.codechef.com/problems/COUGAME)

- **Difficulty Rating**: 347
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given the number of girls ($G$) and the number of boys ($B$) available for a game. Each team in the game must consist of exactly 1 girl and 1 boy. We need to find the number of boys left behind (i.e., boys who cannot form a team) when as many teams as possible are formed.

## Intuition & Mathematical Observation
- Each team requires **1 girl** and **1 boy**.
- Therefore, the maximum number of teams that can be formed is limited by the number of girls available, which is $G$. (Assuming there are enough boys, which is typically the case in these problem constraints where $B > G$).
- Since $G$ teams are formed, exactly $G$ boys will be paired up with the $G$ girls.
- The remaining boys who do not get to participate will simply be the total number of boys minus the number of girls used.
- Thus, the formula for the boys left behind is:
  $$\text{Left Behind} = B - G$$

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per testcase, as it only involves a single subtraction. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ as only a few integer variables are used.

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
        int g, b;
        cin >> g >> b;
        
        // Each team requires exactly 1 girl and 1 boy.
        // With G girls, we can form at most G teams.
        // The remaining boys who cannot participate will be (Total Boys - G).
        int left_behind = b - g;
        
        cout << left_behind << "\n";
    }

    return 0;
}
```
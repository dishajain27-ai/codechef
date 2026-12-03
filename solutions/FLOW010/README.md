# [Id and Ship (FLOW010)](https://www.codechef.com/problems/FLOW010)

- **Difficulty Rating**: 847
- **Solved in**: 1 attempt(s)

---

## Problem Summary

Given a character representing the ID of a ship, output the corresponding class name of the ship based on the following mapping (both uppercase and lowercase characters represent the same class):

- `B` or `b` $\rightarrow$ BattleShip
- `C` or `c` $\rightarrow$ Cruiser
- `D` or `d` $\rightarrow$ Destroyer
- `F` or `f` $\rightarrow$ Frigate

The input begins with the number of test cases $t$, followed by $t$ lines each containing a single character.

---

## Intuition & Mathematical Observation

The problem requires a straightforward conditional mapping from a single character to a string. Since each character has a fixed output and we need to handle multiple test cases efficiently, we can use a `while` loop combined with simple `if-else` statements to check both the uppercase and lowercase variants of each target character. 

To ensure optimal performance in competitive programming, standard input/output streams are optimized using `ios_base::sync_with_stdio(false); cin.tie(NULL);`.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, since checking a character and printing a string takes constant time. For $t$ test cases, the total time complexity is $\mathcal{O}(t)$.
- **Space Complexity**: $\mathcal{O}(1)$, as only a few scalar variables are used to store the test case count and the input character.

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
        char ch;
        cin >> ch;
        
        // Match the character to its corresponding ship class
        if (ch == 'B' || ch == 'b') {
            cout << "BattleShip\n";
        } else if (ch == 'C' || ch == 'c') {
            cout << "Cruiser\n";
        } else if (ch == 'D' || ch == 'd') {
            cout << "Destroyer\n";
        } else if (ch == 'F' || ch == 'f') {
            cout << "Frigate\n";
        }
    }

    return 0;
}
```
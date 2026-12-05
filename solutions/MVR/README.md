# [Messi vs Ronaldo (MVR)](https://www.codechef.com/problems/MVR)

- **Difficulty Rating**: 316
- **Solved in**: 3 attempt(s)

## Problem Summary
The problem asks us to determine whether Messi or Ronaldo has a higher total score based on their goals and assists, or if their scores are equal. 

We are given four integers:
- $A$: Number of goals scored by Messi.
- $B$: Number of assists made by Messi.
- $X$: Number of goals scored by Ronaldo.
- $Y$: Number of assists made by Ronaldo.

Each goal is worth `2` points, and each assist is worth `1` point. We need to output:
- `"Messi"` if Messi's total points are greater than Ronaldo's.
- `"Ronaldo"` if Ronaldo's total points are greater than Messi's.
- `"Equal"` if both have the exact same number of points.

## Intuition & Mathematical Observation
To find the total points for each player, we can apply a simple weighted sum:
- Messi's Total Points = $(A \times 2) + B$
- Ronaldo's Total Points = $(X \times 2) + Y$

After calculating both values, we perform a straightforward comparison using conditional statements (`if-else`) to print the required output.

## Complexity Analysis
- **Time Complexity**: $O(1)$ because the solution performs a fixed number of arithmetic operations and comparisons, independent of the input size.
- **Space Complexity**: $O(1)$ as only a few integer variables are used to store the input and calculated points.

## Solution Code

```cpp
#include <iostream>

using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B, X, Y;
    if (!(cin >> A >> B >> X >> Y)) return 0;

    // Calculate total points for Messi and Ronaldo
    int messi_points = A * 2 + B;
    int ronaldo_points = X * 2 + Y;

    // Compare points and output the result
    if (messi_points > ronaldo_points) {
        cout << "Messi\n";
    } else if (ronaldo_points > messi_points) {
        cout << "Ronaldo\n";
    } else {
        cout << "Equal\n";
    }

    return 0;
}
```
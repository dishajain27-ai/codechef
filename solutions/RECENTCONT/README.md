# [Recent contest problems (RECENTCONT)](https://www.codechef.com/problems/RECENTCONT)

- **Difficulty Rating**: 793
- **Solved in**: 1 attempt(s)

---

## Problem Summary

In CodeChef, recent contests are generally categorized under two codes: `"START38"` and `"LTIME108"`. 

Given a list of $N$ contest codes representing a set of recent problems, we are required to count how many problems belong to `"START38"` and how many belong to `"LTIME108"`, and output both counts for each test case.

---

## Intuition & Mathematical Observation

Since each problem in the input belongs to one of the two specified contest codes, we can process the input sequentially:
1. Initialize two frequency counters (e.g., `start38_count` and `ltime108_count`) to zero.
2. Iterate through the $N$ given strings.
3. Compare each string against `"START38"` and `"LTIME108"` to increment the corresponding counter.
4. Print the final counts separated by a space.

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(N)$ per test case, where $N$ is the number of problems. We iterate through the list of contest codes once and perform string comparisons in $\mathcal{O}(1)$ time relative to the fixed-length contest name strings.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, as we only use a few integer variables to maintain the counts and a string variable to process each input code.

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
        int n;
        cin >> n;
        
        int start38_count = 0;
        int ltime108_count = 0;
        
        // Count occurrences of each contest code
        for (int i = 0; i < n; i++) {
            string code;
            cin >> code;
            if (code == "START38") {
                start38_count++;
            } else if (code == "LTIME108") {
                ltime108_count++;
            }
        }
        
        // Output the counts for START38 and LTIME108 respectively
        cout << start38_count << " " << ltime108_count << "\n";
    }

    return 0;
}
```
# [Speciality (SPECIALITY)](https://www.codechef.com/problems/SPECIALITY)

- **Difficulty Rating**: 434
- **Solved in**: 1 attempt(s)

## Problem Summary
On CodeChef, every problem has three main contributors: a Setter, a Tester, and an Editorialist. You are given three distinct integers $X$, $Y$, and $Z$, representing the number of problems authored, tested, and written editorials for, by a particular person. 

The problem asks us to determine which role the person is *most* active in, which corresponds to the role with the maximum count among $X$, $Y$, and $Z$.
- If $X$ is the maximum, the output should be `"Setter"`.
- If $Y$ is the maximum, the output should be `"Tester"`.
- If $Z$ is the maximum, the output should be `"Editorialist"`.

## Intuition & Mathematical Observation
Since the problem guarantees that $X$, $Y$, and $Z$ are all distinct, there will always be a unique maximum value among them. 

We can solve this problem by pairing each count with its corresponding role and finding the role that has the largest count. While standard conditional statements (`if-else`) work well for this, using an associative container like a `std::map` in C++ automatically sorts the elements by their keys (the counts) in ascending order. By doing this, the maximum count will always end up at the very end of the map, allowing us to easily retrieve the corresponding role using reverse iterators.

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case. Inserting into and retrieving from a map of size 3 takes a constant amount of time. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$. The map stores a fixed number of 3 key-value pairs, requiring a constant amount of extra memory.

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
        int x, y, z;
        cin >> x >> y >> z;

        // Using a map to cache and associate the count with the corresponding role
        map<int, string> activity_map;
        activity_map[x] = "Setter";
        activity_map[y] = "Tester";
        activity_map[z] = "Editorialist";

        // Since X, Y, Z are distinct, rbegin()->first gives the maximum value
        auto max_activity = activity_map.rbegin();
        cout << max_activity->second << "\n";
    }

    return 0;
}
```
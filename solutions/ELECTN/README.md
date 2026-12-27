# [Elections in Chefland (ELECTN)](https://www.codechef.com/problems/ELECTN)

- **Difficulty Rating**: 604
- **Solved in**: 1 attempt(s)

---

## Problem Summary
In Chefland, an election is being held, and a person is eligible to vote only if their age is greater than or equal to $X$ years. 

Given the ages of $N$ citizens in Chefland, we need to determine the total number of eligible voters (i.e., how many citizens have an age $\ge X$).

---

## Intuition & Mathematical Observation
The problem requires us to process a list of $N$ ages and count how many of them satisfy the condition $\text{age} \ge X$. 

While a simple loop or a direct conditional check inside the input phase would suffice, the provided solution uses a frequency map (`std::map`) to group identical ages together and then sums up the frequencies of all ages that meet or exceed the threshold $X$.

---

## Complexity Analysis

- **Time Complexity**: 
  - Inserting $N$ elements into a `std::map` takes $O(N \log N)$ time because map operations involve tree balancing.
  - Iterating over the map takes proportional time to the number of unique ages, which is at most $O(N)$.
  - Thus, the overall Time Complexity is **$O(N \log N)$** per test case (which can also be optimized to $O(N)$ using a simple array/vector loop, but easily passes within the time limits for the given constraints).

- **Space Complexity**: 
  - The `std::map` stores at most $N$ unique age values. 
  - Thus, the overall Space Complexity is **$O(N)$** per test case.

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
        int n, x;
        cin >> n >> x;

        // Using a frequency map to count ages
        map<int, int> age_count;
        for (int i = 0; i < n; i++) {
            int age;
            cin >> age;
            age_count[age]++;
        }

        // Sum up the frequencies of all ages >= X
        int eligible_voters = 0;
        for (auto const& [age, count] : age_count) {
            if (age >= x) {
                eligible_voters += count;
            }
        }

        cout << eligible_voters << "\n";
    }

    return 0;
}
```
# [Tour of King (KNGTOR)](https://www.codechef.com/problems/KNGTOR)

- **Difficulty Rating**: 283
- **Solved in**: 1 attempt(s)

---

## Problem Summary

King wants to take people on a tour. He has two types of vehicles available:
- **5-seater cars**: Each can accommodate exactly 5 people.
- **7-seater cars**: Each can accommodate exactly 7 people.

Given $N$ (the number of 5-seater cars) and $M$ (the number of 7-seater cars), we need to find the **maximum number of people** King can take on the tour, assuming all cars are fully occupied.

---

## Intuition & Mathematical Observation

The problem asks for the total capacity of all the vehicles combined. 
- Since there are $N$ cars of 5 seats, they can hold $N \times 5$ people.
- Since there are $M$ cars of 7 seats, they can hold $M \times 7$ people.

To find the maximum total number of people, we simply sum the capacities of both types of vehicles:
$$\text{Total People} = (N \times 5) + (M \times 7)$$

---

## Complexity Analysis

- **Time Complexity**: $\mathcal{O}(1)$ per test case, as the solution only involves a few basic arithmetic operations. For $T$ test cases, the overall time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ because we only use a constant amount of extra space for a few integer variables.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Helper function to solve a single test case
void solve_case() {
    int n, m;
    cin >> n >> m;
    // Calculate total capacity: each 5-seater holds 5, each 7-seater holds 7
    int total_people = (n * 5) + (m * 7);
    cout << total_people << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve_case();
    }
    
    return 0;
}
```
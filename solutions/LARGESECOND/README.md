# [Largest and Second Largest (LARGESECOND)](https://www.codechef.com/problems/LARGESECOND)
- **Difficulty Rating**: 928
- **Solved in**: 1 attempt(s)

---

## Problem Summary
Given an array of $n$ integers, we need to find the sum of the **two largest distinct integers** present in the array. 

---

## Intuition & Mathematical Observation
To find the two largest *distinct* integers:
1. We can eliminate duplicate values because taking the same maximum value twice is not allowed unless they are distinct.
2. A data structure that automatically sorts elements in descending order and removes duplicates is ideal. 
3. Using a C++ `std::map<int, int, greater<int>>` fulfills these requirements:
   - Keys are automatically sorted in descending order (`greater<int>`).
   - Duplicate values are inherently handled by counting frequencies (though we only care about the keys).
   - The first two keys in this map will represent the largest and second largest distinct elements.

---

## Complexity Analysis
- **Time Complexity**: $O(n \log n)$ per test case, because we insert $n$ elements into a `std::map`, and each insertion takes $O(\log n)$ time.
- **Space Complexity**: $O(n)$ in the worst case to store up to $n$ unique elements in the map.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    // Using a map to store frequencies of elements in descending order
    map<int, int, greater<int>> freq;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }
    
    // Take the two largest distinct keys from the map
    auto it = freq.begin();
    int largest = it->first;
    it++;
    int second_largest = it->first;
    
    // Output the sum of the two largest distinct integers
    cout << largest + second_largest << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
```
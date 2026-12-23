# [True and False Paper (TFPAPER)](https://www.codechef.com/problems/TFPAPER)
- **Difficulty Rating**: 398
- **Solved in**: 1 attempt(s)

## Problem Summary
Alice and Bob both took a true/false test consisting of $N$ questions. Alice managed to answer $K$ questions correctly. Bob decided to be mischievous and marked the exact opposite of Alice's answers for every single question. 

We need to find Bob's score on the test.

## Intuition & Mathematical Observation
Since the test consists entirely of true/false questions, every question that Alice answered *correctly* must be answered *incorrectly* by Bob, and vice versa. 

Therefore, the number of correct answers Bob gets is equal to the total number of questions minus the number of correct answers Alice got. If Alice got $K$ out of $N$ questions right, Bob must have gotten all the remaining questions right. 

Thus, Bob's score is simply:
$$\text{Bob's Score} = N - K$$

## Complexity Analysis
- **Time Complexity**: $\mathcal{O}(1)$ per test case, as it only requires a single subtraction. For $T$ test cases, the total time complexity is $\mathcal{O}(T)$.
- **Space Complexity**: $\mathcal{O}(1)$ auxiliary space, since we only use a few integer variables to read the input and print the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        // Bob's answers are opposite, so his score is total questions minus Alice's score
        cout << n - k << "\n";
    }
    
    return 0;
}
```
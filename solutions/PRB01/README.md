# [Primality Test (PRB01)](https://www.codechef.com/problems/PRB01)

- **Difficulty Rating**: 850
- **Solved in**: 1 attempt(s)

---

## Problem Summary
The problem requires us to determine whether a given integer $N$ is a prime number. For each test case, we are given a number $N$, and we need to output `"yes"` if $N$ is prime, and `"no"` otherwise.

---

## Intuition & Mathematical Observation
A prime number is a number greater than 1 that has no positive divisors other than 1 and itself. 
- Numbers less than or equal to 1 are not prime.
- 2 and 3 are prime numbers.
- Any number divisible by 2 or 3 is not prime.

To optimize the primality test beyond the naive $O(N)$ trial division, we can use the standard trial division up to $\sqrt{N}$ optimized for $6k \pm 1$ wheel factorization:
1. We check divisibility by 2 and 3 first.
2. Then, we only check potential factors of the form $6k \pm 1$ (i.e., $5, 7, 11, 13, \dots$) up to $\sqrt{N}$.

Additionally, since the problem may involve multiple test cases with potentially repeating numbers, a hash map (`unordered_map`) is used as a cache to store previously computed primality results, avoiding redundant calculations.

---

## Complexity Analysis

- **Time Complexity**: 
  - For a single number $N$ (without cache), checking primality takes $O(\sqrt{N})$ time.
  - With the `primeCache` optimization, repeated queries for the same number take $O(1)$ average time. Across $T$ test cases, the worst-case time complexity is $O(T \sqrt{N_{\max}})$, but it is heavily optimized in practice for recurring values.
- **Space Complexity**: $O(K)$, where $K$ is the number of unique test case values stored in the `primeCache`.

---

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

// Function to check if a number is prime using a frequency-cached approach
bool isPrime(int n, unordered_map<int, bool>& primeCache) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    
    // Check if the result is already cached
    if (primeCache.find(n) != primeCache.end()) {
        return primeCache[n];
    }
    
    if (n % 2 == 0 || n % 3 == 0) {
        return primeCache[n] = false;
    }
    
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return primeCache[n] = false;
        }
    }
    
    return primeCache[n] = true;
}

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    
    // Frequency cache for primality results to optimize repeated queries
    unordered_map<int, bool> primeCache;
    
    while (t--) {
        int n;
        cin >> n;
        
        if (isPrime(n, primeCache)) {
            cout << "yes\n";
        } else {
            cout << "no\n";
        }
    }
    
    return 0;
}
```
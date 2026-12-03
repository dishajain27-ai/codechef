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
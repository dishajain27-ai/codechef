#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    // We can use a map to cache bill amounts and their max discounts 
    // to avoid redundant calculations if bills repeat across test cases.
    map<int, int> discount_cache;

    while (t--) {
        int x;
        cin >> x;

        // Check if we already computed the answer for this bill amount
        if (discount_cache.find(x) != discount_cache.end()) {
            cout << discount_cache[x] << "\n";
            continue;
        }

        // Calculate the two possible discounts
        int discount10pct = x / 10; // 10% of X
        int flatDiscount = 100;

        // Find the maximum discount
        int max_discount = max(discount10pct, flatDiscount);

        // Cache the result
        discount_cache[x] = max_discount;

        cout << max_discount << "\n";
    }

    return 0;
}
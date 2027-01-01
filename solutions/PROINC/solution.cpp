#include <bits/stdc++.h>
using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    // Frequency map to cache previous results (as per the approach theme)
    unordered_map<string, int> profit_cache;

    while (t--) {
        int x, y;
        cin >> x >> y;

        // Create a unique key for the test case
        string key = to_string(x) + "_" + to_string(y);

        // Check if the result is already cached
        if (profit_cache.find(key) != profit_cache.end()) {
            cout << profit_cache[key] << "\n";
            continue;
        }

        // Buying price = initial selling price - initial profit
        int buying_price = x - y;

        // New selling price is increased by 10%
        int new_selling_price = x + (x / 10);

        // New profit = new selling price - buying price
        int new_profit = new_selling_price - buying_price;

        // Cache the result
        profit_cache[key] = new_profit;

        cout << new_profit << "\n";
    }

    return 0;
}
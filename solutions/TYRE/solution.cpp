#include <iostream>

using namespace std;

int main() {
    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n, m;
        cin >> n >> m;
        
        int total_tyres = (n * 2) + (m * 4);
        cout << total_tyres << endl;
    }

    return 0;
}
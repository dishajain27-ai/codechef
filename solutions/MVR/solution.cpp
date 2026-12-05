#include <iostream>

using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B, X, Y;
    if (!(cin >> A >> B >> X >> Y)) return 0;

    // Calculate total points for Messi and Ronaldo
    int messi_points = A * 2 + B;
    int ronaldo_points = X * 2 + Y;

    // Compare points and output the result
    if (messi_points > ronaldo_points) {
        cout << "Messi\n";
    } else if (ronaldo_points > messi_points) {
        cout << "Ronaldo\n";
    } else {
        cout << "Equal\n";
    }

    return 0;
}
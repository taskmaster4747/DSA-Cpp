#include <iostream>
using namespace std;

void fibonacchi(int n) {
    if (n < 1) {
        cout << "Invalid number";
        return;
    }

    int prev_prev = 1; // Represents F(n-2)
    int prev = 1;      // Represents F(n-1)

    if (n == 1) {
        cout << prev << endl;
        return;
    }

    cout << prev_prev << " " << prev << endl;

    for (int i = 3; i <= n; ++i) {
        int curr = prev_prev + prev;
        cout << curr << " ";
        prev_prev = prev;
        prev = curr;
    }
}

int main() {
    int n = 10;
    fibonacchi(n);
    return 0;
}
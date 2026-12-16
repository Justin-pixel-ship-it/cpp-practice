#include <iostream>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        for (int x = n - 1; x >= 2; x--) {
            bool isPrime = true;

            for (int d = 2; d * d <= x; d++) {
                if (x % d == 0) {
                    isPrime = false;
                    break;
                }
            }

            if (isPrime) {
                cout << x << "\n";
                break;
            }
        }
    }

    return 0;
}
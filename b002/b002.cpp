#include <iostream>
using namespace std;

int main() {
    int x;
    int mx = 0, mn = 0;
    int ge_zero = 0, lt_zero = 0;
    bool first = true;

    while (cin >> x) {
        if (x == -9999) break;

        if (first) {
            mx = mn = x;
            first = false;
        } else {
            if (x > mx) mx = x;
            if (x < mn) mn = x;
        }

        if (x >= 0) {
            ge_zero++;
        } else {
            lt_zero++;
        }
    }
    cout << mx << "," << mn << "," << ge_zero << "," << lt_zero << endl;
}
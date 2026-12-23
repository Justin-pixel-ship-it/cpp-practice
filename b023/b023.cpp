#include <iostream>
using namespace std;

int main() {
    double r;
    int n, p;

    while (cin >> r >> n >> p) {
        double total = 0.0;
        for (int i = 0; i < n; i++) {
            total = (total + p) * (1.0 + r / 100.0);
        }
        cout << (long long)total << '\n';
    }
    return 0;
}
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long x, mx, mn;
    if (cin >> x) {
        mx = mn = x;
        while (cin >> x) {
            mx = max(mx, x);
            mn = min(mn, x);
        }
        cout << "max=" << mx << '\n';
        cout << "min=" << mn << '\n';
    }
    return 0;
}
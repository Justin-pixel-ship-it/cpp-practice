#include <iostream>
using namespace std;

int main() {
    int n;
    while (cin >> n) {
        bool prime = (n >= 2);
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                prime = false;
                break;
            }
        }
        if (prime) cout << n << " 是質數\n";
        else cout << n << " 不是質數\n";
    }
    return 0;

}
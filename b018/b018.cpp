#include <iostream>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        unsigned char x = n;
        for (int i = 7; i >= 0; i--) {
            cout << ((x >> i) & 1);
        }
        cout << "\n";
    }

    return 0;
}
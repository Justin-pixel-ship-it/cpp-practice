#include <iostream>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        for (int i = 1; i <= n; i++) {
            int r = i % 3;
            cout << i;

            switch (r) {
                case 1:
                    cout << "+";
                    break;
                case 2:
                    cout << "--";
                    break;
                case 0:
                    cout << "***";
                    break;
            }
        }
        cout << '\n';
    }

    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int a, b;

    while (cin >> a >> b) {
        if (a > b) {
            int temp = a;
            a = b;
            b = temp;
        }

        int count = 0;

        for (int i = 1; i * i <= b; i++) {
            int square = i * i;
            if (square >= a && square <= b) {
                count++;
            }
        }

        cout << count << "\n";
    }

    return 0;
}
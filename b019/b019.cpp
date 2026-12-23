#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long s[3];

    while (cin >> s[0] >> s[1] >> s[2]) {
        sort(s, s + 3);

        if (s[0] + s[1] <= s[2]) {
            cout << "不成立！\n";
        } else {
            long long left = s[0] * s[0] + s[1] * s[1];
            long long right = s[2] * s[2];

            if (left < right) {
                cout << "鈍角三角形\n";
            } else if (left == right) {
                cout << "直角三角形\n";
            } else {
                cout << "銳角三角形\n";
            }
        }
    }

    return 0;
}
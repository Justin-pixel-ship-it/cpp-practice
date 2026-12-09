#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    while (cin >> s) {
        for (int i = 0; i < (int)s.size(); i++) {
            if (s[i] >= 'A' && s[i] <= 'Z') {
                s[i] = (s[i] - 'A' -3 + 26) % 26 + 'A';
            } else if (s[i] >= 'a' && s[i] <= 'z') {
                s[i] = (s[i] - 'a' -3 + 26) % 26 + 'a';
            }
        }
        cout << s << '\n';
    }
    return 0;
}
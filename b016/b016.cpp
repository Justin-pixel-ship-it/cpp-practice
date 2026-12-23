#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    while (cin >> s) {
        for (int i = 0; i < (int)s.size(); i++) {
            char c = s[i];
            if (c >= 'A' && c <= 'Z') {
                if (c <= 'M') c = c + 13;
                else c = c - 13;
            } else if (c >= 'a' && c <= 'z') {
                if (c <= 'm') c = c + 13;
                else c = c - 13;
            }
            s[i] = c;
        }
        cout << s << "\n";
    }

    return 0;
}
#include <iostream>
#include <string>
using namespace std;

bool removed[100005];

int main() {
    string s;
    cin >> s;

    int pos;
    while (cin >> pos) {
        if (pos >= 1 && pos <= (int)s.size()) {
            removed[pos - 1] = true;
        }
    }

    for (int i = 0; i < (int)s.size(); i++) {
        if (!removed[i]) {
            cout << s[i];
        }
    }
    cout << '\n';

    return 0;
}
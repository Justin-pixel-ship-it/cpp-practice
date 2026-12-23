#include <iostream>
#include <string>
using namespace std;

const string DIG[10] = {"零", "壹", "貳", "參", "肆", "伍", "陸", "柒", "捌", "玖"};
const int    MUL[4]  = {1000, 100, 10, 1};
const string UNIT[4] = {"仟", "佰", "拾", ""};

string read4(int x) {
    string out;
    bool zero = false;
    for (int i = 0; i < 4; i++) {
        int d = (x / MUL[i]) % 10;
        if (d != 0) {
            if (zero) out += "零";
            out += DIG[d] + UNIT[i];
            zero = false;
        } else if (!out.empty()) {
            zero = true;
        }
    }
    return out;
}

int main() {
    long long n;
    while (cin >> n) {
        if (n == 0) {
            cout << "零\n";
            continue;
        }

        long long yi  = n / 100000000;
        long long wan = (n / 10000) % 10000;
        long long rem = n % 10000;

        string ans;
        if (yi > 0)  ans += read4((int)yi) + "億";
        if (wan > 0) ans += read4((int)wan) + "萬";
        if (rem > 0) ans += read4((int)rem);

        cout << ans << '\n';
    }
    return 0;
}
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    while (cin >> s) {
        int r = stoi(s.substr(1, 2), nullptr, 16);
        int g = stoi(s.substr(3, 2), nullptr, 16);
        int b = stoi(s.substr(5, 2), nullptr, 16);
        cout << r << " " << g << " " << b << "\n";
    }

    return 0;
}
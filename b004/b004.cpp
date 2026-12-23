#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    if (cin >> s) {
        int n = s.size();
        for (int i = 0; i < n; i++) {          
            for (int len = 1; i + len <= n; len++) { 
                cout << s.substr(i, len) << "\n";
            }
        }
    }
    return 0;
}

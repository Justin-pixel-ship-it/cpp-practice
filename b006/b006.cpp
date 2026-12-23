#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string line;
    while (getline(cin, line)) {
        if (line == "-9999") break;

        stringstream ss(line);
        vector<int> a;
        int x;
        while (ss >> x) a.push_back(x);

        if (a.empty()) continue;

        sort(a.rbegin(), a.rend());

        int total = 0;
        for (int i = 0; i < a.size(); i += 2) {
            total += a[i];
        }
        cout << total << "\n";
    }
    return 0;
}
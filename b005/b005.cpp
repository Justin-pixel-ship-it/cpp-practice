#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string line;
    if (getline(cin, line)) {
        stringstream ss(line);
        vector<int> nums;
        int x, mx = 0;

        while (ss >> x) {
            nums.push_back(x);
            if (x > mx) mx = x;
        }

        for (int n : nums) {
            cout << string(mx - n, ' ') << string(n, '*') << "\n";
        }
    }
    return 0;
}
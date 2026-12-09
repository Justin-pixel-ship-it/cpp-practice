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
        vector<int> nums;
        int n;
        while (ss >> n) nums.push_back(n);

        if (nums.empty()) continue;

        for (int i = nums.size() - 1; i >= 0; i--) {
            cout << nums[i];
            if (i > 0) cout << " ";
        }
        cout << "\n";
    }

    return 0;
}
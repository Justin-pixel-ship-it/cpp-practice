#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>
#include <iomanip>

using namespace std;

int main() {
    string line;
    cout << fixed << setprecision(2);

    while (getline(cin, line)) {
        stringstream ss(line);
        int dir;
        if (!(ss >> dir)) continue;

        vector<double> nums;
        double x;
        while (ss >> x) {
            nums.push_back(x);
        }

        if (dir == 0) {
            sort(nums.begin(), nums.end());          
        } else if (dir == 1) {
            sort(nums.rbegin(), nums.rend());        
        }

        for (int i = 0; i < (int)nums.size(); i++) {
            if (i > 0) cout << ' ';
            cout << nums[i];
        }
        cout << '\n';
    }

    return 0;
}
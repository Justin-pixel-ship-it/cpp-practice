#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double h, w;

    while (cin >> h >> w) {
        double m = h / 100.0;
        double bmi = w / (m * m);

        cout << fixed << setprecision(1) << bmi << " ";

        if (bmi < 18.5) {
            cout << "體重過輕\n";
        } else if (bmi < 24) {
            cout << "正常範圍\n";
        } else if (bmi < 27) {
            cout << "異常範圍:過重\n";
        } else if (bmi < 30) {
            cout << "異常範圍:輕度肥胖\n";
        } else if (bmi < 35) {
            cout << "異常範圍:中度肥胖\n";
        } else {
            cout << "異常範圍:重度肥胖\n";
        }
    }

    return 0;
}
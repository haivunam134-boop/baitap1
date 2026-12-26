#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    const double PI = 3.141592653589793;
    double radians;

    cout << "Nhap goc (radians): ";
    cin >> radians;

    cout << fixed << setprecision(4);
    cout << "sin(" << radians << ") = " << sin(radians) << '\n';
    cout << "cos(" << radians << ") = " << cos(radians) << '\n';
    if (fabs(cos(radians)) < 1e-12) {
        cout << "tan(" << radians << ") khong xac dinh.\n";
    } else {
        cout << "tan(" << radians << ") = " << tan(radians) << '\n';
    }
    return 0;
}

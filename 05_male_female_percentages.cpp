#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int males, females;
    cout << "Nhap so nam: "; cin >> males;
    cout << "Nhap so nu: "; cin >> females;

    int total = males + females;
    if (males < 0 || females < 0 || total == 0) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    cout << fixed << setprecision(2);
    cout << "Ty le nam: " << males * 100.0 / total << "%\n";
    cout << "Ty le nu: " << females * 100.0 / total << "%\n";
    return 0;
}

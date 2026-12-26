#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int choice;
    double temperature;

    cout << "CHUYEN DOI NHIET DO\n";
    cout << "1. Celsius sang Fahrenheit\n";
    cout << "2. Fahrenheit sang Celsius\n";
    cout << "Chon: ";
    cin >> choice;
    cout << "Nhap nhiet do: ";
    cin >> temperature;

    cout << fixed << setprecision(2);
    if (choice == 1) {
        double f = (9.0 / 5.0) * temperature + 32;
        cout << temperature << " C = " << f << " F\n";
    } else if (choice == 2) {
        double c = (temperature - 32) * 5.0 / 9.0;
        cout << temperature << " F = " << c << " C\n";
    } else {
        cout << "Lua chon khong hop le.\n";
        return 1;
    }
    return 0;
}

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string month;
    int year;
    double totalCollected;
    const double STATE_RATE = 0.04;
    const double COUNTY_RATE = 0.02;

    cout << "Thang: "; getline(cin, month);
    cout << "Nam: "; cin >> year;
    cout << "Tong tien thu duoc (bao gom thue): $"; cin >> totalCollected;

    if (totalCollected < 0) {
        cout << "Tong tien khong duoc am.\n";
        return 1;
    }

    double sales = totalCollected / (1.0 + STATE_RATE + COUNTY_RATE);
    double countyTax = sales * COUNTY_RATE;
    double stateTax = sales * STATE_RATE;

    cout << fixed << setprecision(2);
    cout << "\nBao cao thue ban hang - " << month << " " << year << '\n';
    cout << "Tong tien thu duoc: $" << totalCollected << '\n';
    cout << "Doanh thu chua thue: $" << sales << '\n';
    cout << "Thue quận: $" << countyTax << '\n';
    cout << "Thue bang: $" << stateTax << '\n';
    cout << "Tong thue ban hang: $" << countyTax + stateTax << '\n';
    return 0;
}

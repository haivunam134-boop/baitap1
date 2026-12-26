#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string month1, month2, month3;
    double rain1, rain2, rain3;

    cout << "Nhap ten thang thu nhat: "; getline(cin, month1);
    cout << "Luong mua (inches): "; cin >> rain1;
    cin.ignore(10000, '\n');

    cout << "Nhap ten thang thu hai: "; getline(cin, month2);
    cout << "Luong mua (inches): "; cin >> rain2;
    cin.ignore(10000, '\n');

    cout << "Nhap ten thang thu ba: "; getline(cin, month3);
    cout << "Luong mua (inches): "; cin >> rain3;

    if (rain1 < 0 || rain2 < 0 || rain3 < 0) {
        cout << "Luong mua khong duoc am.\n";
        return 1;
    }

    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua " << month1 << ", " << month2
         << " va " << month3 << " la " << (rain1 + rain2 + rain3) / 3
         << " inches.\n";
    return 0;
}

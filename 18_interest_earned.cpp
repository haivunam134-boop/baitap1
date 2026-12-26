#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double principal, annualRate;
    int timesCompounded;

    cout << "Lai suat hang nam (%): "; cin >> annualRate;
    cout << "So lan tinh lai trong nam: "; cin >> timesCompounded;
    cout << "Tien goc: $"; cin >> principal;

    if (principal < 0 || annualRate < 0 || timesCompounded <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    double rate = annualRate / 100.0;
    double amount = principal * pow(1.0 + rate / timesCompounded,
                                   timesCompounded);
    double interest = amount - principal;

    cout << fixed << setprecision(2);
    cout << "Lai suat: " << annualRate << "%\n";
    cout << "So lan tinh lai: " << timesCompounded << '\n';
    cout << "Tien goc: $" << principal << '\n';
    cout << "Tien lai: $" << interest << '\n';
    cout << "Tong tien tiet kiem: $" << amount << '\n';
    return 0;
}

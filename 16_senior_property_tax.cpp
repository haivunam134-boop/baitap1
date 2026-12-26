#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double actualValue, taxRatePer100;
    const double ASSESSMENT_RATE = 0.60;
    const double EXEMPTION = 5000.0;

    cout << "Gia tri thuc cua nha: $"; cin >> actualValue;
    cout << "Thue suat cho moi $100 gia tri dinh gia: $";
    cin >> taxRatePer100;

    if (actualValue < 0 || taxRatePer100 < 0) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    double assessedValue = actualValue * ASSESSMENT_RATE;
    double taxableValue = assessedValue - EXEMPTION;
    if (taxableValue < 0) taxableValue = 0;

    double annualTax = taxableValue / 100.0 * taxRatePer100;
    cout << fixed << setprecision(2);
    cout << "Gia tri dinh gia: $" << assessedValue << '\n';
    cout << "Gia tri sau mien giam: $" << taxableValue << '\n';
    cout << "Thue hang nam: $" << annualTax << '\n';
    cout << "Thue moi quy: $" << annualTax / 4.0 << '\n';
    return 0;
}

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double loan, annualRate;
    int payments;

    cout << "So tien vay: $"; cin >> loan;
    cout << "Lai suat hang nam (%): "; cin >> annualRate;
    cout << "Tong so lan thanh toan: "; cin >> payments;

    if (loan < 0 || annualRate < 0 || payments <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    double monthlyRate = annualRate / 100.0 / 12.0;
    double monthlyPayment;
    if (monthlyRate == 0) {
        monthlyPayment = loan / payments;
    } else {
        double factor = pow(1.0 + monthlyRate, payments);
        monthlyPayment = (monthlyRate * factor / (factor - 1.0)) * loan;
    }

    double totalPaid = monthlyPayment * payments;
    cout << fixed << setprecision(2);
    cout << "Khoan vay: $" << loan << '\n';
    cout << "Lai suat hang thang: " << monthlyRate * 100 << "%\n";
    cout << "So lan thanh toan: " << payments << '\n';
    cout << "Thanh toan moi thang: $" << monthlyPayment << '\n';
    cout << "Tong tien da tra: $" << totalPaid << '\n';
    cout << "Tong tien lai: $" << totalPaid - loan << '\n';
    return 0;
}

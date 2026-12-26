#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double rowLength, endPostSpace, vineSpacing;

    cout << "Chieu dai hang (feet): "; cin >> rowLength;
    cout << "Khoang trong cho tru cuoi (feet): "; cin >> endPostSpace;
    cout << "Khoang cach giua cac day nho (feet): "; cin >> vineSpacing;

    if (rowLength < 0 || endPostSpace < 0 || vineSpacing <= 0 ||
        rowLength < 2 * endPostSpace) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    double vines = (rowLength - 2.0 * endPostSpace) / vineSpacing;
    cout << fixed << setprecision(2);
    cout << "So cay nho co the trong: " << vines << '\n';
    return 0;
}

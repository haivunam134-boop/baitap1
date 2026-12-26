#include <iostream>
using namespace std;

int main() {
    double palletWeight, totalWeight;
    const double WIDGET_WEIGHT = 12.5;

    cout << "Trong luong pallet rong (pound): "; cin >> palletWeight;
    cout << "Trong luong pallet khi da xep hang (pound): "; cin >> totalWeight;

    if (palletWeight < 0 || totalWeight < palletWeight) {
        cout << "Trong luong nhap vao khong hop le.\n";
        return 1;
    }

    double itemWeight = totalWeight - palletWeight;
    int count = static_cast<int>(itemWeight / WIDGET_WEIGHT);
    cout << "So vat dung tren pallet: " << count << '\n';
    return 0;
}

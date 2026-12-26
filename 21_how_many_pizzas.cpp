#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    const double PI = 3.141592653589793;
    const double AREA_PER_SLICE = 14.125;
    const int SLICES_PER_PERSON = 4;
    int guests;
    double diameter;

    cout << "So nguoi tham du: "; cin >> guests;
    cout << "Duong kinh pizza (inches): "; cin >> diameter;

    if (guests < 0 || diameter <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    double radius = diameter / 2.0;
    double slicesPerPizza = PI * radius * radius / AREA_PER_SLICE;
    double slicesNeeded = guests * SLICES_PER_PERSON;
    int pizzas = static_cast<int>(ceil(slicesNeeded / slicesPerPizza));

    cout << fixed << setprecision(1);
    cout << "So mieng tren moi pizza (xap xi): " << slicesPerPizza << '\n';
    cout << "Tong so mieng can: " << slicesNeeded << '\n';
    cout << "So pizza can mua: " << pizzas << '\n';
    return 0;
}

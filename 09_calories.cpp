#include <iostream>
using namespace std;

int main() {
    int cookies;
    const int COOKIES_PER_BAG = 30;
    const int SERVINGS_PER_BAG = 10;
    const int CALORIES_PER_SERVING = 300;

    cout << "Ban da an bao nhieu chiec banh? ";
    cin >> cookies;

    if (cookies < 0 || cookies > COOKIES_PER_BAG) {
        cout << "So luong phai tu 0 den 30.\n";
        return 1;
    }

    double caloriesPerCookie =
        (SERVINGS_PER_BAG * CALORIES_PER_SERVING) / 30.0;
    cout << "Tong calories da an: " << cookies * caloriesPerCookie << '\n';
    return 0;
}

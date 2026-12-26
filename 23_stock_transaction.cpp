#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int SHARES = 1000;
    const double BUY_PRICE = 45.50;
    const double SELL_PRICE = 56.90;
    const double COMMISSION_RATE = 0.02;

    double purchaseAmount = SHARES * BUY_PRICE;
    double buyCommission = purchaseAmount * COMMISSION_RATE;
    double saleAmount = SHARES * SELL_PRICE;
    double sellCommission = saleAmount * COMMISSION_RATE;
    double profit = saleAmount - sellCommission - purchaseAmount - buyCommission;

    cout << fixed << setprecision(2);
    cout << "Tien mua co phieu: $" << purchaseAmount << '\n';
    cout << "Hoa hong khi mua: $" << buyCommission << '\n';
    cout << "Tien ban co phieu: $" << saleAmount << '\n';
    cout << "Hoa hong khi ban: $" << sellCommission << '\n';
    cout << "Loi nhuan sau hai lan hoa hong: $" << profit << '\n';
    return 0;
}

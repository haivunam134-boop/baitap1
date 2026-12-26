#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string movie;
    int adultTickets, childTickets;
    const double ADULT_PRICE = 10.0, CHILD_PRICE = 6.0;
    const double THEATER_RATE = 0.20;

    cout << "Ten phim: ";
    getline(cin, movie);
    cout << "So ve nguoi lon: "; cin >> adultTickets;
    cout << "So ve tre em: "; cin >> childTickets;

    if (adultTickets < 0 || childTickets < 0) {
        cout << "So ve khong duoc am.\n";
        return 1;
    }

    double gross = adultTickets * ADULT_PRICE + childTickets * CHILD_PRICE;
    double theater = gross * THEATER_RATE;
    double distributor = gross - theater;

    cout << fixed << setprecision(2);
    cout << "Phim: " << movie << '\n';
    cout << "Tong doanh thu: $" << gross << '\n';
    cout << "Rap giu lai: $" << theater << '\n';
    cout << "Nha phan phoi nhan: $" << distributor << '\n';
    return 0;
}

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));
    int a = rand() % 900 + 100;
    int b = rand() % 900 + 100;

    cout << "GIA SU TOAN\n";
    cout << "  " << a << "\n+ " << b << "\n";
    cout << "Nhan Enter de xem dap an...";
    cin.get();

    cout << "  " << a << "\n+ " << b << "\n";
    cout << "------\n";
    cout << "  " << a + b << '\n';
    return 0;
}

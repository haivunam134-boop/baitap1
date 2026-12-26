#include <iostream>
using namespace std;

int main() {
    int choice = 2;
    switch (choice) {
        case 1: cout << "tra" ; break;
        case 2: cout << "ca phe" ; break;
        case 3: cout << "nuoc cam" ; break;
        case 0: cout << "tam biet" ; break;
        default: cout << "khong co hop le";
    }
    return 0;
}
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name, city, college, profession, animal, pet;
    int age;

    cout << "Ten nguoi choi: "; getline(cin, name);
    cout << "Tuoi: "; cin >> age;
    cin.ignore(10000, '\n');
    cout << "Ten thanh pho: "; getline(cin, city);
    cout << "Ten truong dai hoc: "; getline(cin, college);
    cout << "Linh vuc chuyen mon: "; getline(cin, profession);
    cout << "Loai dong vat: "; getline(cin, animal);
    cout << "Ten thu cung: "; getline(cin, pet);

    cout << "\n--- CAU CHUYEN CUA BAN ---\n";
    cout << "Once there was a person named " << name
         << " who lived in " << city << ". ";
    cout << "At the age of " << age << ", " << name
         << " went to college at " << college << ". ";
    cout << name << " graduated and went to work as a "
         << profession << ". Then, " << name << " adopted a(n) "
         << animal << " named " << pet << ". ";
    cout << "They both lived happily ever after!\n";
    return 0;
}

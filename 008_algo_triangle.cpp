#include <iostream>
#include <string>
using namespace std;

int main()
{
    float base, height, area;

    cout << "Masukkan alas: ";
    cin >> base;
    cout << "Masukkan tinggi: ";
    cin >> height;

    area = 0.5 * base * height;

    cout << "Luas segitiga = 0.5 * " << base << " * " << height << endl;
    cout << "Luas segitiga = " << area << endl;

    return 0;
}

#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    double baseSalary, allowance, tax, netSalary;

    cout << "Masukkan Nama: ";
    getline(cin, name);
    cout << "Masukkan Gaji Pokok: ";
    cin >> baseSalary;

    allowance = 0.2 * baseSalary;
    tax = 0.15 * (baseSalary + allowance);
    netSalary = baseSalary + allowance - tax;

    cout << "\nGaji Pokok = " << fixed << setprecision(2) << baseSalary << endl;
    cout << "Tunjangan = 0.2 * " << baseSalary << " = " << allowance << endl;
    cout << "Pajak = 0.15 * (" << baseSalary << " + " << allowance << ") = " << tax << endl;
    cout << "Gaji Bersih = " << baseSalary << " + " << allowance << " - " << tax << endl;
    cout << "Gaji Bersih dari " << name << " adalah " << netSalary << endl;

    return 0;
}
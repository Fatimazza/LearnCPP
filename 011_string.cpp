#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string a, b, kata1, kata2, hasil;

    // Concatenation
    a = "123";
    b = "45";
    hasil = a + b;
    cout << hasil << endl;

    kata1 = "Selamat";
    kata2 = "Datang";
    hasil = kata1 + " " + kata2;
    cout << hasil << endl;

    // Replication
    string garis(5, '*');
    cout << garis << endl;

    for (int i = 1; i <= 5; i++)
    {
        cout << "*";
    }
    cout << endl;

    // Format Output
    cout << left << setw(5) << "Nama";
    cout << "|" << right << setw(10) << "Alamat" << "|" << endl;

    cout << left << setw(5) << "Nama";
    cout << "|" << left << setw(10) << "Alamat" << "|" << endl;

    cout << std::setfill('-') << std::setw(25) << "" << "\n";
    cout << std::setfill(' '); // reset fill charachter to space

    cout << left << setw(10) << "Nama" << ":" << kata1 << endl;

    cout << left << setw(10) << "Nama" << ":";
    cout << right << setw(10) << kata1 << endl;

    return 0;
}
#include <iostream>
#include <string>
using namespace std;

int main()
{
    float sales, rate, commision;

    cout << "Masukkan harga penjualan: ";
    cin >> sales;
    cout << "Masukkan persentase komisi (1-50): ";
    cin >> rate;

    commision = rate / 100 * sales;

    cout << "Komisi diterima = " << rate / 100 << " * " << sales << endl;
    cout << "Komisi diterima = " << commision << endl;

    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    int myAge = 23;
    myAge = 43;

    int yourAge;

    cout << "Enter your age: ";
    cin >> yourAge;
    cout << "Your age is: " << yourAge << endl;

    cout << "My age is: " << myAge << endl;

    return 0;
}
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int age;
    string name;

    cout << "Enter your age: ";
    cin >> age;
    cin.ignore(); // To ignore the newline character left in the buffer

    cout << "Enter your full name: ";
    getline(cin, name);

    cout << "\nHello, " << name << "!" << endl;
    cout << "You are " << age << " years old." << endl;

    return 0;
}
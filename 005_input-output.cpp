#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    double gpa;
    bool isStudent;

    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your GPA: ";
    cin >> gpa;
    cout << "Are you a student? (1 for yes, 0 for no): ";
    cin >> isStudent;

    cout << "\n === Data Mahasiswa ===" << endl;
    cout << "Name: " << name << endl;
    cout << "GPA: " << gpa << endl;
    cout << "Is student: " << boolalpha << isStudent << endl;

    return 0;
}
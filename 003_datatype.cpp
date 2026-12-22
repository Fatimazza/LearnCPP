#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name = "Izz";
    int age = 23;
    float height = 161.5;
    double gpa = 3.54;
    char grade = 'A';
    bool isStudent = true;

    cout << "Student Information" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Height: " << height << endl;
    cout << "GPA: " << gpa << endl;
    cout << "Grade: " << grade << endl;
    cout << "Is student: " << boolalpha << isStudent << endl;

    return 0;
}
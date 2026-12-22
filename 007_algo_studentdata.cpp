#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    int age;
    float height;
    double gpa;
    bool isStudent;
    char grade;
    string major;

    cout << "Input your name: ";
    getline(cin, name);
    cout << "Input your age: ";
    cin >> age;
    cout << "Input your height: ";
    cin >> height;
    cout << "Input your GPA: ";
    cin >> gpa;
    cout << "Are you a student? (1 for yes, 0 for no): ";
    cin >> isStudent;
    cout << "What's your grade: ";
    cin >> grade;
    cin.ignore();
    cout << "Input your major: ";
    getline(cin, major);

    cout << "\n === Data Mahasiswa ===" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Height: " << height << endl;
    cout << "GPA: " << gpa << endl;
    cout << "Student status: " << (isStudent ? "Yes" : "No") << endl;
    cout << "Grade: " << grade << endl;
    cout << "Major: " << major << endl;

    return 0;
}
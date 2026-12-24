#include <iostream>
using namespace std;

int main()
{

    // Nested For Loop - Basic

    cout << "For Loop - Basic" << endl;

    for (int i = 1; i <= 3; i++)
    {
        cout << i;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 2; j++)
        {
            cout << "Student " << i << " say Hello " << j << "x ";
        }
        cout << endl;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 2; j++)
        {
            cout << i;
        }
        cout << endl;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 2; j++)
        {
            cout << j;
        }
        cout << endl;
    }
    cout << endl;

    // Nested For Loop - Basic with same Numbers

    cout << "For Loop - Basic with same Numbers" << endl;

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
    cout << endl;

    // Nested For Loop - J towards I

    cout << "For Loop - J towards I" << endl;

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "Student " << i << " say Hello " << j << "x ";
        }
        cout << endl;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i;
        }
        cout << endl;
    }
    cout << endl;

    /*
    1
    22
    333
    */

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        cout << endl;
    }
    cout << endl;

    /*
    1
    12
    123
    */

    return 0;
}
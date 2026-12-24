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

    return 0;
}
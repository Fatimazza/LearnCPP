#include <iostream>
using namespace std;

int main()
{

    // For Loop - Basic

    cout << "For Loop - Basic" << endl;

    for (int i = 1; i <= 5; i++)
    {
        cout << i;
    }
    cout << endl;

    for (int i = 1; i <= 5; i++)
    {
        cout << i << endl;
    }

    // For Loop - Count by

    cout << "For Loop - Count by" << endl;

    for (int i = 5; i >= 1; i--)
    {
        cout << i << " ";
    }
    cout << endl;

    for (int i = 2; i <= 10; i += 2)
    {
        cout << i << " ";
    }
    cout << endl;

    // For Loop - Total

    cout << "For Loop - Total" << endl;

    int total = 0;
    for (int i = 1; i <= 5; i++)
    {
        total += i;
    }
    cout << total << endl;

    total = 0;
    for (int i = 1; i <= 5; i++)
    {
        cout << (total += i) << " ";
    }
    cout << endl;

    // For Loop - With If

    cout << "For Loop - With If" << endl;

    total = 0;
    for (int i = 1; i <= 10; i++)
    {
        if (i % 2 == 0)
        {
            cout << i << " ";
        }
    }
    cout << endl;
}
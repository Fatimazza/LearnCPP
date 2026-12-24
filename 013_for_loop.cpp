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

    total = 0;
    for (int i = 1; i <= 4; i++)
    {
        // 1 * 2 = 2
        // 2 * 2 = 4
        // 3 * 2 = 6
        // 4 * 2 = 8
        // Total = 2 + 4 + 6 + 8 = 20
        total += i * 2;
    }
    cout << total << endl;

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
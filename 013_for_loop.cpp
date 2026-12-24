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
}
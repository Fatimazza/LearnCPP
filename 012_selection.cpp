#include <iostream>
using namespace std;

int main()
{
    int score;
    cout << "Enter score (0-100):";

    // One-way case, if-then

    if (!(cin >> score))
    {
        cout << "Score is INVALID" << endl;
    }

    return 0;
}
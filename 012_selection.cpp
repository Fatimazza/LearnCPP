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
        return 1; // exit, with error input
    }

    // Two way case, if-then-else

    if (score < 0 || score > 100)
    {
        cout << "Score " << score << " is out of range" << endl;
        return 1;
    }
    else
    {
        cout << "Score is " << score << ", VALID!" << endl;
    }

    return 0;
}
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
        return 1; // exit, with error out of range
    }
    else
    {
        cout << "Score is " << score << ", VALID!" << endl;
    }

    // Multi-way case, if-else if-else

    if (score >= 85)
    {
        cout << "Anda LULUS BANGET" << endl;
    }
    else if (score >= 65)
    {
        cout << "Anda Lulus AJA" << endl;
    }
    else
    {
        cout << "Anda BELUM Lulus" << endl;
    }

    return 0;
}
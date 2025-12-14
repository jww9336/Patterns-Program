#include <iostream>

using namespace std;

int main()
{
    // Pattern A
    cout << "Pattern A" << endl;

    for (int row = 1; row <= 10; row++)
    {
        for (int col = 1; col <= row; col++)
        {
            cout << "+";
        }
        cout << endl;
    }

    cout << endl;

    // Pattern B
    cout << "Pattern B" << endl;

    for (int row = 10; row >= 1; row--)
    {
        for (int col = 1; col <= row; col++)
        {
            cout << "+";
        }
        cout << endl;
    }

    return 0;
}

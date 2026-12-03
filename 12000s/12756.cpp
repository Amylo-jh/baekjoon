#include <iostream>

using namespace std;

int main()
{
    int a1, a2, b1, b2;
    cin >> a1 >> a2 >> b1 >> b2;
    while (a2 > 0 && b2 > 0)
    {
        a2 -= b1;
        b2 -= a1;
    }
    if (a2 > 0)
    {
        cout << "PLAYER A";
    }
    else if (b2 > 0)
    {
        cout << "PLAYER B";
    }
    else
    {
        cout << "DRAW";
    }
}
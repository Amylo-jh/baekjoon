#include <iostream>

using namespace std;

int main()
{
    int t;
    int time[3] = {300, 60, 10};
    cin >> t;
    if(t % 10 != 0)
    {
        cout << -1;
    }
    else
    {
        for(int i = 0; i < 3; i++)
        {
            cout << t / time[i] << " ";
            t %= time[i];
        }
    }
}
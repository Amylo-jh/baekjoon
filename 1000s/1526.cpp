#include <iostream>
#include <cmath>

using namespace std;

bool check(int num)
{
    int n = num;
    bool flag = true;
    while(n)
    {
        if(n % 10 == 4 || n % 10 == 7) {}
        else
        {
            flag = false;
            break;
        }
        n /= 10;
    }

    return flag;
}

int main()
{
    int n, num;
    cin >> n;
    num = n;
    while(1)
    {
        if(check(num))
        {
            cout << num;
            break;
        }
        num--;
    }
}
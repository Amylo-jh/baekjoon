#include <iostream>

using namespace std;

int main()
{
    int n, lo = 1, hi = 1, sum = 1, cnt = 0;
    cin >> n;

    while(hi <= n)
    {
        if(sum < n)
        {
            hi++;
            sum += hi;
        }
        else if(sum > n)
        {
            sum -= lo;
            lo++;
        }
        else if(sum == n)
        {
            cnt++;
            hi++;
            sum += hi;
        }
    }
    cout << cnt;
}
#include <iostream>

using namespace std;

int main()
{
    int n, answer = 0, tmp;
    cin >> n;
    while (n)
    {
        tmp = n % 10;
        n /= 10;
        answer += tmp * tmp * tmp * tmp * tmp;
    }
    cout << answer;
}
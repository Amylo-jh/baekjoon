#include <iostream>

using namespace std;

int main()
{
    long long n, answer = 0;
    cin >> n;
    answer = n * (n/2);
    if(n % 2 == 0)
    {
        answer -= n/2;
    }
    cout << answer << "\n" << 2;
}
#include <iostream>

using namespace std;

int main()
{
    long long n, m, answer, tmp;
    cin >> n >> m >> answer;
    for (int i = 1; i < n; i++)
    {
        cin >> tmp;
        answer = answer * tmp % m;
    }
    cout << answer % m;
}
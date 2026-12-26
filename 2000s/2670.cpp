#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int n;
    cin >> n;
    double answer = 0, current = 0, tmp;
    cin >> current;
    answer = current;

    for (int i = 1; i < n; i++)
    {
        cin >> tmp;
        current = max(tmp, current * tmp);
        answer = max(answer, current);
    }
    cout << fixed;
    cout.precision(3);
    cout << answer;
}
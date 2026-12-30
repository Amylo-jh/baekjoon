#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, count = 1, curr_value, tmp;
    cin >> n;
    cin >> curr_value;
    for (int i = 1; i < n; i++)
    {
        cin >> tmp;
        if (tmp >= curr_value)
        {
            count++;
        }
        curr_value = tmp;
    }
    cout << count;
}
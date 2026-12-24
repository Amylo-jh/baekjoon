#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<pair<string, int>> arr(m - n + 1);
    vector<string> num = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    for (int idx = 0; n + idx <= m; idx++)
    {
        if ((n + idx) / 10)
        {
            arr[idx].first += num[(n + idx) / 10];
            arr[idx].first += " ";
        }
        arr[idx].first += num[(n + idx) % 10];
        arr[idx].second = n+idx;
    }
    sort(arr.begin(), arr.end());
    for (int i = 0; i < m - n + 1; i++)
    {
        if (i != 0 && i % 10 == 0)
        {
            cout << "\n";
        }
        cout << arr[i].second << " ";
    }
}
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n, m, l;
    cin >> n >> m >> l;
    vector<int> arr(n);
    int idx = 0, cnt = 0;
    arr[0]++;
    while (arr[idx] < m)
    {
        if (arr[idx] % 2)
        {
            idx = (idx + n - l) % n;
        }
        else
        {
            idx = (idx + l) % n;
        }
        arr[idx]++;
        cnt++;
    }
    cout << cnt;
}
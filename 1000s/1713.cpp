#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> arr;
// personnum, vote, seq
int n, q;

int scan(int num)
{
    int idx = 0, vote = INT32_MAX, last = INT32_MAX;
    for (int i = 0; i < n; i++)
    {
        if (arr[i][0] == num)
        {
            idx = i;
            break;
        }
        if (arr[i][1] == vote && arr[i][2] < last)
        {
            idx = i;
            last = arr[i][2];
        }
        else if (arr[i][1] < vote)
        {
            idx = i;
            vote = arr[i][1];
            last = arr[i][2];
        }
    }
    return idx;
}

int main()
{
    cin >> n >> q;
    arr.resize(n, vector<int>(3));
    for (int i = 0; i < q; i++)
    {
        int p;
        cin >> p;

        int idx = scan(p);
        if (arr[idx][0] == p)
        {
            arr[idx][1]++;
        }
        else
        {
            arr[idx][0] = p;
            arr[idx][1] = 1;
            arr[idx][2] = i;
        }
    }

    sort(arr.begin(), arr.end());
    for (int i = 0; i < n; i++)
    {
        if(arr[i][0] != 0)
        {
            cout << arr[i][0] << " ";
        }
    }
}
#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>

using namespace std;

int n, m;
vector <int> arr;
vector <int> stk;

void bt(int idx, int depth)
{
    if(depth == m)
    {
        for(int i : stk)
        {
            cout << i << " ";
        }
        cout << "\n";
        return;
    }

    for(int i = 0; i < n; i++)
    {
        stk[idx] = arr[i];
        bt(idx+1, depth+1);
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    cin >> n >> m;
    arr.resize(n);
    stk.resize(m);
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    bt(0, 0);
}
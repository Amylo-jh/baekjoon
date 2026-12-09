#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int tc;
    cin >> tc;
    while(tc--)
    {
        int tcn, cnt = 0;
        vector <int> arr;
        cin >> tcn;
        for(int i = 0; i < 20; i++)
        {
            int n;
            cin >> n;
            for(int j : arr)
            {
                if(j > n)
                {
                    cnt++;
                }
            }
            arr.push_back(n);
        }
        cout << tcn << " " << cnt << "\n";
    }
}
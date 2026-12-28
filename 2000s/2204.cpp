#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    while(1)
    {
        int tc;
        cin >> tc;
        if(tc == 0)
        {
            break;
        }
        vector <pair <string, string>> arr(tc);
        for(int i = 0; i < tc; i++)
        {
            cin >> arr[i].second;
            arr[i].first = arr[i].second;
            for(auto& c : arr[i].first)
            {
                c = tolower(c);
            }
        }
        sort(arr.begin(), arr.end());
        cout << arr[0].second << "\n";
    }
}
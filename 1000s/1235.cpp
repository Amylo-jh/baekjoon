#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, len;
    cin >> n;
    vector <string> arr(n);
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    len = arr[0].length();
    
    for(int i = 1; i <= len; i++)
    {
        unordered_map <string, bool> mp;
        bool flag = true;
        for(string str : arr)
        {
            string tmpstr = str.substr(len-i, i);
            if(mp[tmpstr] == true)
            {
                flag = false;
                break;
            }
            mp[tmpstr] = true;
        }
        if(flag)
        {
            cout << i;
            break;
        }
    }
}
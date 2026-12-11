#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    vector<string> arr;
    arr.push_back("Never gonna give you up");
    arr.push_back("Never gonna let you down");
    arr.push_back("Never gonna run around and desert you");
    arr.push_back("Never gonna make you cry");
    arr.push_back("Never gonna say goodbye");
    arr.push_back("Never gonna tell a lie and hurt you");
    arr.push_back("Never gonna stop");

    int n;
    bool flag1 = true, flag2 = false;
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        string str;
        getline(cin, str);
        flag2 = false;
        for (string s : arr)
        {
            if (str == s)
            {
                flag2 = true;
                break;
            }
        }
        if (!flag2)
        {
            flag1 = false;
            break;
        }
    }

    if (flag1)
    {
        cout << "No";
    }
    else
    {
        cout << "Yes";
    }
}
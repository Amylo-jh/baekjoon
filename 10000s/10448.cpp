#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector <int> arr;
    int tc = 1, i = 1;
    while(tc < 1000)
    {
        i++;
        arr.push_back(tc);
        tc += i;
    }

    cin >> tc;
    while(tc--)
    {
        int n;
        bool flag = true;
        cin >> n;
        for(int i = 0; i < arr.size(); i++)
        {
            for(int j = 0; j < arr.size(); j++)
            {
                for(int k = 0; k < arr.size(); k++)
                {
                    if(arr[i] + arr[j] + arr[k] == n)
                    {
                        cout << "1\n";
                        flag = false;
                        i = j = k = 50;
                    }
                }
            }
        }
        if(flag)
        {
            cout << "0\n";
        }
    }
}
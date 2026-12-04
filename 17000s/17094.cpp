#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n, e = 0;
    string str;
    cin >> n >> str;
    for(int i = 0; i < n; i++)
    {
        if(str[i] == 'e')
        {
            e++;
        }
    }
    if(n-e > e)
    {
        cout << "2";
    }
    else if(n-e < e)
    {
        cout << "e";
    }
    else
    {
        cout << "yee";
    }
}
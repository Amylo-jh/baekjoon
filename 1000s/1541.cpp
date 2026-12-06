#include <iostream>
#include <string>

using namespace std;

int main()
{
    string str, num_str = "";
    int sum = 0;
    bool flag = false;
    cin >> str;
    str += '+';
    for (char c : str)
    {
        if (c == '+' || c == '-')
        {
            sum += flag ? -stoi(num_str) : stoi(num_str);
            num_str = "";
            if (c == '-')
            {
                flag = true;
            }
        }
        else
        {
            num_str += c;
        }
    }
    cout << sum;
}
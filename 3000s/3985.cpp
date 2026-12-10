#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int l, n;
    // count, person_num;
    pair <int, int> max_expect = {0, 0};
    pair <int, int> max_actual = {0, 0}; 
    cin >> l >> n;
    vector <bool> arr(l+1, false);
    for(int i = 1; i <= n; i++)
    {
        int a, b, c = 0;
        cin >> a >> b;
        if(max_expect.first < b-a+1)
        {
            max_expect.first = b-a+1;
            max_expect.second = i;
        }
        for(int j = a; j <= b; j++)
        {
            if(!arr[j])
            {
                arr[j] = true;
                c++;
            }
        }
        if(max_actual.first < c)
        {
            max_actual.first = c;
            max_actual.second = i;
        }
    }
    cout << max_expect.second << "\n" << max_actual.second;
}
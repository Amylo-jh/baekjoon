#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long n, ans_l = 0, ans_r = 0, cnt = 0, tmp;
    cin >> n;
    
    for(int i = 0; i < n; i++)
    {
        cin >> tmp;
        if(tmp % 2)
        {
            ans_l += i-cnt;
            ans_r += n-i-1-cnt;
            cnt++;
        }
    }
    cout << min(ans_l, ans_r);
}
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    cin >> n;

    vector<long long> arr(n);
    vector<long long> power(n + 1);
    long long mod = 1000000007;
    long long plus = 0, minus = 0;
    
    power[0] = 1;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        power[i + 1] = (power[i] * 2) % mod;
        power[i]--;
    }
    sort(arr.begin(), arr.end());

    for(int i = 0; i < n; i++)
    {
        plus += power[i] * arr[i];
        minus += power[i] * arr[n-1-i];
        plus %= mod;
        minus %= mod;
    }
    cout << (plus - minus + mod) % mod;
}
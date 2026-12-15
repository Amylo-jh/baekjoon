#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    char game;
    string tmp;
    unordered_map<string, int> mp;

    cin >> n >> game;
    mp.reserve(n);
    for (int i = 0; i < n; i++)
    {
        cin >> tmp;
        mp[tmp] = 1;
    }

    switch (game)
    {
    case 'Y':
        cout << mp.size();
        break;
    case 'F':
        cout << mp.size() / 2;
        break;
    case 'O':
        cout << mp.size() / 3;
        break;
    }
}
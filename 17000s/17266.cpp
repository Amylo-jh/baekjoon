#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, m, max_dist = 0, last_pos, tmp;
    cin >> n >> m;

    cin >> tmp;
    last_pos = tmp;
    max_dist = max(max_dist, tmp);
    for (int i = 1; i < m; i++)
    {
        cin >> tmp;
        max_dist = max(max_dist, (tmp - last_pos) / 2 + (tmp - last_pos) % 2);
        last_pos = tmp;
    }
    max_dist = max(max_dist, (n - last_pos));
    cout << max_dist;
}
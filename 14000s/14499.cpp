#include <iostream>
#include <vector>

using namespace std;

int n, m;
pair <int, int> dice_pos; // y, x
vector <int> dice;
vector <vector <int>> mp;

void rotate(int command)
{
    vector<int> new_dice(7);
    switch (command)
    {
    case 1:
        new_dice[1] = dice[4];
        new_dice[2] = dice[2];
        new_dice[3] = dice[1];
        new_dice[4] = dice[6];
        new_dice[5] = dice[5];
        new_dice[6] = dice[3];
        break;
    case 2:
        new_dice[1] = dice[3];
        new_dice[2] = dice[2];
        new_dice[3] = dice[6];
        new_dice[4] = dice[1];
        new_dice[5] = dice[5];
        new_dice[6] = dice[4];
        break;
    case 3:
        new_dice[1] = dice[5];
        new_dice[2] = dice[1];
        new_dice[3] = dice[3];
        new_dice[4] = dice[4];
        new_dice[5] = dice[6];
        new_dice[6] = dice[2];
        break;
    case 4:
        new_dice[1] = dice[2];
        new_dice[2] = dice[6];
        new_dice[3] = dice[3];
        new_dice[4] = dice[4];
        new_dice[5] = dice[1];
        new_dice[6] = dice[5];
        break;
    default:
        break;
    }

    dice = new_dice;
    return;
}

void transaction()
{
    if (mp[dice_pos.first][dice_pos.second] != 0)
    {
        dice[6] = mp[dice_pos.first][dice_pos.second];
        mp[dice_pos.first][dice_pos.second] = 0;
    }
    else
    {
        mp[dice_pos.first][dice_pos.second] = dice[6];
    }
    return;
}

int main()
{
    int k, command;
    cin >> n >> m >> dice_pos.first >> dice_pos.second >> k;
    dice.resize(7);
    mp.resize(n, vector <int>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> mp[i][j];
        }
    }

    int dy[5] = {0, 0, 0, -1, 1};
    int dx[5] = {0, 1, -1, 0, 0};
    while (k--)
    {
        cin >> command;

        if (0 <= dice_pos.first + dy[command] && 
            dice_pos.first + dy[command] < n &&
            0 <= dice_pos.second + dx[command] && 
            dice_pos.second + dx[command] < m)
        {
            dice_pos.first += dy[command];
            dice_pos.second += dx[command];
            rotate(command);
            transaction();
            cout << dice[1] << "\n";
        }
        else
        {
            continue;
        }
    }
}
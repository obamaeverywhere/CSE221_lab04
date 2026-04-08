#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int x, y;
    cin >> x >> y;
    vector<int> moves_x = {-1, -1, -1, 0, 0, 1, 1, 1};
    vector<int> moves_y = {-1, 0, 1, -1, 1, -1, 0, 1};
    int cnt = 0;
    for (int i = 0; i < 8; i++)
    {
        int new_x = x + moves_x[i];
        int new_y = y + moves_y[i];
        if (new_x >= 1 && new_x <= n && new_y >= 1 && new_y <= n)
        {
            moves_x[cnt] = new_x;
            moves_y[cnt++] = new_y;
        }
    }
    for (int i = 0; i < cnt - 1; i++)
    {
        for (int j = 0; j < cnt - i - 1; j++)
        {
            if (moves_x[j] > moves_x[j + 1] ||
                (moves_x[j] == moves_x[j + 1] && moves_y[j] > moves_y[j + 1]))
            {
                swap(moves_x[j], moves_x[j + 1]);
                swap(moves_y[j], moves_y[j + 1]);
            }
        }
    }
    cout << cnt << "\n";
    for (int i = 0; i < cnt; i++)
    {
        cout << moves_x[i] << " " << moves_y[i] << "\n";
    }
}
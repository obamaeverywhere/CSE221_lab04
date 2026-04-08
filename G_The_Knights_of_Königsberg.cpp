#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> knight_x(k), knight_y(k);
    vector<vector<bool>> chess_board(n + 1, vector<bool>(m + 1, false));
    int loop = k;
    while(loop--) {
        cin >> knight_x[loop] >> knight_y[loop];
        chess_board[knight_x[loop]][knight_y[loop]] = true;
    }
    int moves_x[] = {-2, -2, -1, -1, 1, 1, 2, 2};
    int moves_y[] = {-1, 1, -2, 2, -2, 2, -1, 1};

    for (int i = 0;i<k;i++) {
        int x=knight_x[i];
        int y=knight_y[i];
        for (int j = 0;j<8;j++) {
            int new_x = x + moves_x[j];
            int new_y = y + moves_y[j];
            if (new_x >= 1 && new_x <= n && new_y >= 1 && new_y <= m) {
                if(chess_board[new_x][new_y]) {
                    cout << "YES\n";
                    return 0;
                }
            }
        }
    }
    cout << "NO\n";
}
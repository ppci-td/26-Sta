#include <bits/stdc++.h>
using namespace std;

int N, M;
vector<vector<int>> grid;

int dr[] = {-1, 1, 0, 0};
int dc[] = {0, 0, -1, 1};

int countIslands() {
    vector<vector<bool>> vis(N, vector<bool>(M, false));

    int islands = 0;

    for (int r = 0; r < N; r++) {
        for (int c = 0; c < M; c++) {
            if (!grid[r][c] || vis[r][c])
                continue;

            islands++;

            queue<pair<int,int>> q;
            q.push({r, c});
            vis[r][c] = true;

            while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();

                for (int d = 0; d < 4; d++) {
                    int nx = x + dr[d];
                    int ny = y + dc[d];

                    if (nx < 0 || nx >= N ||
                        ny < 0 || ny >= M)
                        continue;

                    if (grid[nx][ny] && !vis[nx][ny]) {
                        vis[nx][ny] = true;
                        q.push({nx, ny});
                    }
                }
            }
        }
    }

    return islands;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int Q;
    cin >> N >> M >> Q;

    grid.assign(N, vector<int>(M, 0));

    while (Q--) {
        int r, c;
        cin >> r >> c;
        r--; c--;

        grid[r][c] = 1;

        cout << countIslands() << endl;
    }
}

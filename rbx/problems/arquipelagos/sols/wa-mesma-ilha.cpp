#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int N, M, Q;
    cin >> N >> M >> Q;

    vector<vector<bool>> land(N, vector<bool>(M, false));

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    int islands = 0;

    while (Q--) {
        int r, c;
        cin >> r >> c;
        r--; c--;

        land[r][c] = true;
        islands++;

        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d];
            int nc = c + dc[d];

            if (nr < 0 || nr >= N ||
                nc < 0 || nc >= M)
                continue;

            if (land[nr][nc]) {
                islands--;
            }
        }

        cout << islands << endl;
    }
}

#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, sz;

    DSU(int n) : parent(n), sz(n, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    bool unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
        return true;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M, Q;
    cin >> N >> M >> Q;

    DSU dsu(N * M);
    vector<bool> land(N * M, false);

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    int islands = 0;

    while (Q--) {
        int r, c;
        cin >> r >> c;
        r--; c--;

        int u = r * M + c;
        land[u] = true;
        islands++;

        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d];
            int nc = c + dc[d];

            if (nr < 0 || nr >= N ||
                nc < 0 || nc >= M)
                continue;

            int v = nr * M + nc;

            if (land[v] && dsu.unite(u, v)) {
                islands--;
            }
        }

        cout << islands << endl;
    }
}

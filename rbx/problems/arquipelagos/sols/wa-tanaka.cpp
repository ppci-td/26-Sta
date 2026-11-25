// erro minimo no dsu dificil de achar

#include <bits/stdc++.h>

#define F first
#define S second
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

using namespace std;
using ll = long long;
using pii = pair<int, int>;

struct DSU {
    vector<vector<int>> sz;
    vector<vector<pii>> parent;
    DSU(int n, int m) {
        parent.resize(n);
        sz.resize(n);
        for(int i = 0; i < n; i++) {
            parent[i].resize(m);
            sz[i].assign(m, 1);
        }
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                parent[i][j] = make_pair(i, j);
            }
        }
    }
    pii find(pii a) {
        auto [x, y] = a;
        if (parent[x][y] == make_pair(x, y)) return make_pair(x, y);
        return parent[x][y] = find(parent[x][y]);
    }
    bool unite(pii a, pii b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        auto [ax, ay] = a;
        auto [bx, by] = b;
        if (sz[ax][ay] < sz[bx][by]) {
            swap(ax, bx);
            swap(ay, by);
        }
        parent[bx][by] = a; // DEMOREI 30 min pra achar esse bug kkkkkkkk
        sz[ax][ay] += sz[bx][by];
        return true;
    }
};

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);

    int n, m, q;
    cin >> n >> m >> q;
    DSU dsu(n, m);
    vector<vector<bool>> a(n, vector<bool>(m, 0));
    int ans = 0;
    int dx[] = {0, 0, -1, 1};
    int dy[] = {1, -1, 0, 0};
    for(int i = 0; i < q; i++) {
        int x, y;
        cin >> x >> y;
        x--, y--;
        a[x][y] = 1;
        int diff = 0;
        for(int d = 0; d < 4; d++) {
            int nx = x + dx[d];
            int ny = y + dy[d];

            if(nx >= 0 && nx < n && ny >= 0 && ny < m && a[nx][ny] && dsu.unite({x, y}, {nx, ny})) {
                diff++;
            }
        }
        ans += (1 - diff);
        cout << ans << endl;
    }

    return 0;
}

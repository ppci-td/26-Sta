// faz uma dfs "só" em volta do ponto novo e não em toda a grid.
// Deve dar TLE
#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

#define NN 1024
#define MM 1024

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int n, m, q;
char M[NN][MM];
int id[NN][MM];

int dx[] = {1,-1,0,0};
int dy[] = {0,0,1,-1};

void dfs(int i, int j, int novoid) {
    id[i][j] = novoid;
    for (int k=0;k<4;k++) {
        int ni = i + dx[k];
        int nj = j + dy[k];
        if (!(0 <= ni and ni < n and 0 <= nj and nj < m)) continue;
        if (M[ni][nj]=='~') continue;
        if (id[ni][nj]==novoid) continue;
        dfs(ni,nj,novoid);
    }
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n >> m >> q;

    memset(M,'~',sizeof(M));
    set<int> ilhas;
    int ID=0;
    while (q--) {
        int l, c;
        cin >> l >> c; l--; c--;
        assert(M[l][c]=='~');
        for (int k=0;k<4;k++) {
            int ni = l + dx[k];
            int nj = c + dy[k];
            if (!(0 <= ni and ni < n and 0 <= nj and nj < m)) continue;
            if (M[ni][nj]=='x' and id[ni][nj] != ID) {
                ilhas.erase(id[ni][nj]);
                dfs(ni,nj,ID);
            }
        }
        M[l][c]='x';
        id[l][c]=ID;
        ilhas.insert(ID);
        ID++;

        cout << (int)ilhas.size() << endl;
    }

    return 0;
}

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
ii pai[NN][MM];

int dx[] = {1,-1,0,0};
int dy[] = {0,0,1,-1};

ii getpai(int i, int j) {
    return pai[i][j] == ii(i,j) ? ii(i,j) :
        pai[i][j] = getpai(pai[i][j].first, pai[i][j].second);
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n >> m >> q;
    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            pai[i][j] = ii(i,j);

    memset(M,'~',sizeof(M));
    int ilhas=0;
    while (q--) {
        int l, c;
        cin >> l >> c; l--; c--;
        assert(M[l][c]=='~');
        set<ii> S;
        for (int k=0;k<4;k++) {
            int ni = l + dx[k];
            int nj = c + dy[k];
            if (!(0 <= ni and ni < n and 0 <= nj and nj < m)) continue;
            if (M[ni][nj]=='x')
                S.insert(getpai(ni,nj));
        }
        int tinha = (int)S.size();
        M[l][c]='x';
        if (tinha == 0)
            ilhas++;
        else
            ilhas -= tinha-1;
        for (auto w : S)
            pai[w.first][w.second] = ii(l,c);
        cout << ilhas << endl;
    }

    return 0;
}

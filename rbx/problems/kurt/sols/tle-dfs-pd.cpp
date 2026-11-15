#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define NN 500050

using namespace std;

// "força bruta" com dfs

int a[NN], n, M;
vector<int> adj[NN];

int mdc(int aa, int bb) { return bb==0 ? aa : mdc(bb,aa%bb); }

// PD pra tentar ajudar. nao deve tirar o TLE
typedef pair<int, int> ii;
ii are[3*NN];

map<int,int> PD[3*NN];
int dfs(int ar, int atu) {
    auto PDi = PD[ar].find(atu);
    if (PDi != PD[ar].end()) return PDi->second;
    int u = are[ar].second;
    int paiu = are[ar].first;
    int maior = 1;
    for (auto w : adj[u]) if (are[w].second != paiu) {
        int m = mdc(atu,a[are[w].second]);
        if (m > 1) {
            int tt = 1 + dfs(w,m);
            if (tt > maior) maior = tt;
        }
    }
    PD[ar][atu] = maior;
    return maior;
}

int main() {

    scanf("%d",&n);
    for (int i=0;i<n;i++) {
        scanf("%d",a+i);
        adj[i].clear();
    }
    M=0;
    for (int i=0;i<n-1;i++) {
        int aa, bb;
        scanf("%d %d", &aa, &bb);
        aa--; bb--;
        are[M++] = ii(aa,bb);
        PD[M-1].clear();
        adj[aa].pb(M-1);
        are[M++] = ii(bb,aa);
        PD[M-1].clear();
        adj[bb].pb(M-1);
    }

    int maior = 1;
    for (int i=0;i<n;i++) {
        are[M++] = ii(i,i);
        PD[M-1].clear();
        int tt = dfs(M-1,a[i]);
//        cout << i << ": " << tt << endl;
        if (tt > maior)
            maior = tt;
    }
    printf("%d\n",maior);

    return 0;
}

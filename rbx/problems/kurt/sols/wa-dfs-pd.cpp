#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define NN 500050

using namespace std;

int a[NN], n;
vector<int> adj[NN];

int pai[NN];

void bfs(int ini) {
    queue<int> Q;
    Q.push(ini);
    memset(pai,0xff,sizeof(pai));
    pai[ini] = ini;
    while (!Q.empty()) {
        int u = Q.front(); Q.pop();
        for (auto w : adj[u]) if (w != pai[u]) {
            Q.push(w);
            pai[w] = u;
        }
    }
}

int mdc(int aa, int bb) { return bb==0 ? aa : mdc(bb,aa%bb); }

typedef pair<int, int> ii;
map<ii, int> PD;
int calcdist(int u, int atu) {
    auto PDi = PD.find(ii(u,atu));
    if (PDi != PD.end()) return PDi->second;
    int maior = 1;
    for (auto w : adj[u]) if (w != pai[u] and a[w]>1) {
        int m = mdc(atu, a[w]);
        if (m==1) continue;
        int d = 1 + calcdist(w, m);
        if (d > maior) maior = d;
    }
    PD[ii(u,atu)] = maior;
    return maior;
}

// nao considera que os dois caminhos saindo de u precisam ter mdc>1, só com u
int calc(int u, int atu) {
    int maiord=0, segmaiord=0;
    for (auto w : adj[u]) if (w != pai[u] and a[w]>1) {
        int m = mdc(atu, a[w]);
        if (m==1) continue;
        int d = calcdist(w, m);
        if (d > maiord) {
            segmaiord = maiord;
            maiord = d;
        } else if (d > segmaiord)
            segmaiord = d;
    }
    return 1 + maiord + segmaiord;
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n;
    for (int i=0;i<n;i++) {
        cin >> a[i];
        adj[i].clear();
    }
    for (int i=0;i<n-1;i++) {
        int aa, bb;
        cin >> aa >> bb;
        aa--; bb--;
        adj[aa].pb(bb);
        adj[bb].pb(aa);
    }

    bfs(0); // pra enraizar

    PD.clear();
    int resp = 1;
    for (int i=0;i<n;i++) {
            int tt = calc(i,a[i]);
            if (tt > resp)
                resp = tt;
        }
    cout << resp << endl;

    return 0;
}

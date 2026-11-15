#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define NN 500050

using namespace std;

int a[NN], n;
vector<int> adj[NN];
vector<int> mprimos[NN];

bool primo[NN];
int culpa[NN];
int pai[NN];
int PD[NN][7];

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

int calcdist(int u, int posp) {
    if (PD[u][posp] != -1) return PD[u][posp];
    int p = mprimos[u][posp];
    int maior = 1;
    for (auto w : adj[u]) if (w != pai[u] and a[w]>1 and a[w]%p==0) {
        int pospw = lower_bound(all(mprimos[w]),p) - mprimos[w].begin();
        int d = 1 + calcdist(w, pospw);
        if (d > maior) maior = d;
    }
    return PD[u][posp] = maior;
}

int calc(int u, int posp) {
    int maiord=0, segmaiord=0;
    int p = mprimos[u][posp];
    for (auto w : adj[u]) if (w != pai[u] and a[w]>1 and a[w]%p==0) {
        int pospw = lower_bound(all(mprimos[w]),p) - mprimos[w].begin();
        int d = calcdist(w, pospw);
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

    // crivo
    memset(primo,true,sizeof(primo));
    primo[1]=false;
    for (int i=2;i<NN;i++) if (primo[i])
        for (long long int j = (long long int)i*i;j<NN;j+=i) {
            primo[j]=false;
            culpa[j]=i;
        }

    cin >> n;
    for (int i=0;i<n;i++) {
        cin >> a[i];
        adj[i].clear();
        mprimos[i].clear();
    }
    for (int i=0;i<n-1;i++) {
        int aa, bb;
        cin >> aa >> bb;
        aa--; bb--;
        adj[aa].pb(bb);
        adj[bb].pb(aa);
    }

    for (int i=0;i<n;i++) {
        int num = a[i];
        while (num > 1) {
            if (primo[num]) {
                mprimos[i].pb(num);
                break;
            }
            int c = culpa[num];
            mprimos[i].pb(c);
            while (num%c == 0)
                num /= c;
        }
        assert(mprimos[i].size() <= 6);
        sort(all(mprimos[i]));
    }

    bfs(0); // pra enraizar

    memset(PD,0xff,sizeof(PD));
    int resp = 1;
    for (int i=0;i<n;i++)
        for (int j=0;j<(int)mprimos[i].size();j++) {
            int tt = calc(i,j);
            if (tt > resp)
                resp = tt;
        }
    cout << resp << endl;

    return 0;
}

#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define NN 500050

using namespace std;

// "força bruta" com dfs

int a[NN], n;
vector<int> adj[NN];

int mdc(int aa, int bb) { return bb==0 ? aa : mdc(bb,aa%bb); }

int dfs(int u, int paiu, int atu) {
    int maior = 1;
    for (auto w : adj[u]) if (w != paiu) {
        int m = mdc(atu,a[w]);
        if (m > 1) {
            int tt = 1 + dfs(w,u,m);
            if (tt > maior) maior = tt;
        }
    }
    return maior;
}

int main() {

    scanf("%d",&n);
    for (int i=0;i<n;i++) {
        scanf("%d",a+i);
        adj[i].clear();
    }
    for (int i=0;i<n-1;i++) {
        int aa, bb;
        scanf("%d %d", &aa, &bb);
        aa--; bb--;
        adj[aa].pb(bb);
        adj[bb].pb(aa);
    }

    int maior = 1;
    for (int i=0;i<n;i++) {
        int tt = dfs(i,i,a[i]);
//        cout << i << ": " << tt << endl;
        if (tt > maior)
            maior = tt;
    }
    printf("%d\n",maior);

    return 0;
}

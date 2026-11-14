#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define NN 1000010

using namespace std;

// "força bruta" com dfs

int a[NN], n;
vector<int> adj[NN];

int mdc(int a, int b) { return b==0 ? a : mdc(b,a%b); }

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
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n;
    for (int i=0;i<n;i++) {
        cin >> a[i];
        adj[i].clear();
    }
    for (int i=0;i<n-1;i++) {
        int a, b;
        cin >> a >> b;
        a--; b--;
        adj[a].pb(b);
        adj[b].pb(a);
    }

    int maior = 1;
    for (int i=0;i<n;i++) {
        int tt = dfs(i,i,a[i]);
//        cout << i << ": " << tt << endl;
        if (tt > maior)
            maior = tt;
    }
    cout << maior << endl;

    return 0;
}

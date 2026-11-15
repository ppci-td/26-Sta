// para cada primo, considera a floresta apenas com os vertices divisiveis por
// ele e computa o maior diametro das arvores. O(primos*N): TLE
// considera apenas os primos que de fato aparecem na fatoracao dos a[i]

#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define NN 500050

using namespace std;

typedef pair<int,int> ii;
int a[NN], n;
vector<int> adj[NN];

bool primo[NN];
int culpa[NN];
set<int> aparece;

int vis[NN], TS;
// [dist, quem]
ii dfs(int u, int paiu, int primao) {
    vis[u] = TS;
    int maior = 1;
    int qm = u;
    for (auto w : adj[u]) if (w != paiu and (a[w]%primao == 0)) {
        ii tt = dfs(w,u,primao);
        tt.first++;
        if (tt.first > maior) {
            maior = tt.first;
            qm = tt.second;
        }
    }
    return ii(maior,qm);
}

int diametro(int primao) {
    int maior = 1;
    TS++;
    for (int i=0;i<n;i++) if (vis[i]!=TS and (a[i]%primao == 0)) {
        int longe = dfs(i,i,primao).second;
        int d = dfs(longe,longe,primao).first;
        if (d > maior)
            maior = d;
    }
    return maior;
}

int main() {

    memset(vis,false,sizeof(vis));
    TS=0;

    // crivo
    memset(primo,true,sizeof(primo));
    primo[1]=false;
    for (int i=2;i<NN;i++) if (primo[i])
        for (long long int j = (long long int)i*i;j<NN;j+=i) {
            primo[j]=false;
            culpa[j] = i;
        }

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

    aparece.clear();
    for (int i=0;i<n;i++) {
        int num = a[i];
        while (num > 1) {
            if (primo[num]) {
                aparece.insert(num);
                break;
            }
            int c = culpa[num];
            aparece.insert(c);
            while (num%c == 0)
                num /= c;
        }
    }

    int maior = 1;
    for (auto pp : aparece) {
        int tt = diametro(pp);
        if (tt > maior)
            maior = tt;
    }
    printf("%d\n", maior);

    return 0;
}

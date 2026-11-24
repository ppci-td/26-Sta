// so consegui lendo o editorial
#include <bits/stdc++.h>
#define pb push_back
#define ll long long int

using namespace std;

typedef pair<ll, ll> ii;

#define NN 100010
ll H, a, b, c;
ll dist[NN];
bool vis[NN];

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> H >> a >> b >> c;
    if (a==1 or b==1 or c==1) {
        cout << H+1 << endl;
        return 0;
    }

    memset(dist,0x3f,sizeof(dist));
    memset(vis,false,sizeof(vis));
    set<ii> S;
    dist[0] = 0;
    S.insert(ii(0,0));
    ll resp = 0;
    while (!S.empty()) {
        ll u = S.begin()->second;
        ll du = dist[u];
        S.erase(S.begin());
        if (vis[u]) continue;
        vis[u]=true;
//        cout << "dist do mod " << u << " = " << du;
        if (du <= H) {
            resp += max(0ll,(H-du)/a+1ll); // +1 por causa do 0
//            cout << " mais " << max(0,(H-du)/a+1) << endl;
        }
        for (auto w : {b,c})
            if (!vis[(u+w)%a] and du+w < dist[(u+w)%a]) {
                dist[(u+w)%a]=du+w;
                S.insert(ii(du+w, (u+w)%a));
            }
    }
    cout << resp << endl;

    return 0;
}

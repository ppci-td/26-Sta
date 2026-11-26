#include <bits/stdc++.h>

#define pb push_back
#define NN 1000010
#define MOD 1000000007ll
#define ll long long int

using namespace std;

typedef pair<ll, ll> ii;

ll n;
string s;
ll ult[32];
ll previ[NN];
ll PD[NN];

ll calc(ll u) {
    if (u==-1) return 1;
    if (PD[u] != -1) return PD[u];
    if (previ[u] == -1)
        return PD[u] = (2ll*calc(u-1))%MOD;
    return PD[u] = (2ll*calc(u-1) - calc(previ[u]-1) + MOD)%MOD;
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n;
    cin >> s;
    memset(ult,0xff,sizeof(ult));
    for (ll i=0;i<n;i++) {
        previ[i] = ult[s[i]-'A'];
        ult[s[i]-'A']=i;
    }
    memset(PD,0xff,sizeof(PD));
    cout << (calc(n-1) - 1 + MOD)%MOD << endl; // - a vazia

    return 0;
}

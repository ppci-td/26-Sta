#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define vll vector<ll>
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

const ll MX = 1000002;
static ll ch[MX][26];
static ll par[MX];
static ll deg[MX];
static char let[MX];
static bool fim[MX];
ll cnt = 1;

void insere(const string &s) {
    ll v = 0;
    for (char c : s) {
        ll x = c - 'a';
        if (!ch[v][x]) {
            ch[v][x] = cnt;
            par[cnt] = v;
            let[cnt] = x;
            deg[v]++;
            cnt++;
        }
        v = ch[v][x];
    }
    fim[v] = true;
}

ll busca(const string &s) {
    ll v = 0;
    for (char c : s) {
        v = ch[v][c - 'a'];
        if (!v) return -1;
    }
    return v;
}

void poda(const string &s) {
    ll v = busca(s);
    if (v == -1) return;
    
    if (!fim[v]) return;
        fim[v] = false;
        ll p = v;
        if (deg[v] == 0) {
            p = par[v];
            ch[p][(ll)let[v]] = 0;
            deg[p]--;
        } else {
            return;
        }

    while (p != 0 && deg[p] == 0 && !fim[p]) {
        ll q = par[p];
        ch[q][(ll)let[p]] = 0;
        deg[q]--;
        p = q;
    }
}

void solve() {
    ll n, q; cin >> n >> q;

    string s;
    for (ll i = 0; i < n; i++) {
        cin >> s;
        insere(s);
    }

    string ans;
    while (q--) {
        ll t;
        cin >> t >> s;
        if (t == 1) {
            insere(s);
        } else if (t == 2) {
            if (busca(s) == -1) ans += "INEXISTENTE\n";
            else ans += "L" + s + "\n";
        } else {
            poda(s);
        }
    }
    cout << ans;
}

int main() { bazinga; solve(); return 0; }
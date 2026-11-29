#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define vll vector<ll>
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

bool prefixo(const string &p, const string &t) {
    return p.size() <= t.size() && t.compare(0, p.size(), p) == 0;
}

void solve() {
    ll n, q; cin >> n >> q;

    vector<string> linhas(n);
    for (auto &s : linhas) cin >> s;

    string ans, s;
    while (q--){
        ll t; cin >> t >> s;
        if(t == 1) linhas.push_back(s);
        else if(t == 2){
            bool existe = false;
            for(auto &l : linhas){
                if(prefixo(s, l)){ 
                    existe = true; 
                    break;
                }
            }
            ans += existe ? "L" + s + "\n" : "INEXISTENTE\n";
        } 
        else linhas.erase(remove_if(linhas.begin(), linhas.end(), [&](const string &l) { return prefixo(s, l); }), linhas.end());
    }
    cout << ans;
}

int main() { bazinga; solve(); return 0; }
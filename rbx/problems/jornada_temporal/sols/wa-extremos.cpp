// Errada: acha que a resposta e so a distancia entre o ano mais antigo e o mais
// recente (ignora as idas e voltas).
#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    ll n;
    cin >> n;

    ll mn = 2023, mx = 2023;
    for (ll i = 0; i < n; i++) {
        ll y;
        cin >> y;
        mn = min(mn, y);
        mx = max(mx, y);
    }

    cout << mx - mn << endl;
}

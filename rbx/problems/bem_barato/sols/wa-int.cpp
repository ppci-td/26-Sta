// Errada: acumula a resposta em int. Estoura quando a resposta passa de 2^31 - 1.
#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pll = pair<ll, ll>;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    ll h;
    vector<ll> a(3);
    cin >> h >> a[0] >> a[1] >> a[2];
    sort(a.begin(), a.end());
    ll m = a[0];

    vector<ll> d(m, LLONG_MAX);
    d[0] = 0;

    priority_queue<pll, vector<pll>, greater<pll>> pq;
    pq.push(make_pair(0, 0));
    while (!pq.empty()) {
        auto [du, u] = pq.top();
        pq.pop();
        if (du != d[u]) continue;
        for (ll k = 1; k < 3; k++) {
            ll w = (u + a[k]) % m;
            if (du + a[k] < d[w]) {
                d[w] = du + a[k];
                pq.push({d[w], w});
            }
        }
    }

    int ans = 0; // BUG
    for (int r = 0; r < m; r++) {
        if (d[r] <= h) ans += (h - d[r]) / m + 1;
    }

    cout << ans << endl;
}

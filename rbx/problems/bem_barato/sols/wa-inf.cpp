// Errada: usa 1e18 como infinito. Quando mdc(A, B, C) > 1 e H = 10^18,
// os restos que nao podem ser alcancados passam no teste d[r] <= h.
#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pll = pair<ll, ll>;

const ll INF = 1e18; // BUG

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    ll h;
    vector<ll> a(3);
    cin >> h >> a[0] >> a[1] >> a[2];
    sort(a.begin(), a.end());
    ll m = a[0];

    vector<ll> d(m, INF);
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

    ll ans = 0;
    for (int r = 0; r < m; r++) {
        if (d[r] <= h) ans += (h - d[r]) / m + 1;
    }

    cout << ans << endl;
}

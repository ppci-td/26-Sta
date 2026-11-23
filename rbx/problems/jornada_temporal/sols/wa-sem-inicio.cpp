// Errada: esquece que a jornada comeca em 2023 e so soma os saltos entre os Y_i.
#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    ll n;
    cin >> n;

    vector<ll> y(n);
    for (ll i = 0; i < n; i++) cin >> y[i];

    ll ans = 0;
    for (ll i = 1; i < n; i++) {
        ans += abs(y[i] - y[i - 1]);
    }

    cout << ans << endl;
}

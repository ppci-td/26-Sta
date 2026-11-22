// Lenta: marca os anos um por um, de 0 ate h. Correta, mas O(h).
// Usa um buffer circular para a memoria ficar O(max(A, B, C)).
#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    ll h;
    vector<ll> a(3);
    cin >> h >> a[0] >> a[1] >> a[2];
    sort(a.begin(), a.end());

    // ok[y % w] = ano y pode ser visitado (so guardamos os ultimos w anos).
    ll w = a[2] + 1;
    vector<char> ok(w, 0);

    ll ans = 0;
    for (ll y = 0; y <= h; y++) {
        bool r = (y == 0);
        for (ll k = 0; k < 3; k++) {
            if (y >= a[k] && ok[(y - a[k]) % w]) r = true;
        }
        ok[y % w] = r;
        ans += r;
    }

    cout << ans << endl;
}

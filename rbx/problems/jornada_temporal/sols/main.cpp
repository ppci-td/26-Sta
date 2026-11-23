#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    ll n;
    cin >> n;

    ll atual = 2023, ans = 0;
    for (ll i = 0; i < n; i++) {
        ll y;
        cin >> y;
        ans += abs(y - atual);
        atual = y;
    }

    cout << ans << endl;
}

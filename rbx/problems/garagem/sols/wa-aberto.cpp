// Errada: põe a saída no próprio dia R (como se a máquina saísse no começo do
// dia R), então quem sai em R e quem chega em R não contam juntos.
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    vector<pair<int, int>> ev;
    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
        ev.push_back({l, +1});
        ev.push_back({r, -1});
    }
    sort(ev.begin(), ev.end());

    int atual = 0, ans = 0;
    for (auto [d, x] : ev) {
        atual += x;
        ans = max(ans, atual);
    }

    cout << ans << endl;
}

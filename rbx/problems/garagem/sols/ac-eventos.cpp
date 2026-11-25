// Ordena os 2N eventos: chegada em L (+1) e saída em R + 1 (-1). No mesmo dia,
// o -1 vem antes do +1 (ordem natural do pair), então quem sai em R + 1 não
// conta junto com quem chega em R + 1.
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    vector<pair<int, int>> ev;
    ev.reserve(2 * n);
    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
        ev.push_back({l, +1});
        ev.push_back({r + 1, -1});
    }
    sort(ev.begin(), ev.end());

    int atual = 0, ans = 0;
    for (auto [d, x] : ev) {
        atual += x;
        ans = max(ans, atual);
    }

    cout << ans << endl;
}

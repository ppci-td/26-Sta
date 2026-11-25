// Correta, mas lenta: marca cada dia de cada reserva. Até N * 10^6 operações.
#include <bits/stdc++.h>

using namespace std;

const int D = 1000000;
int cnt[D + 1];

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
        for (int d = l; d <= r; d++) cnt[d]++;
    }

    int ans = 0;
    for (int d = 1; d <= D; d++) ans = max(ans, cnt[d]);

    cout << ans << endl;
}

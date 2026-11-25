// Errada: vetor de diferenças subtraindo em R em vez de R + 1.
#include <bits/stdc++.h>

using namespace std;

const int D = 1000000;
int delta[D + 2];

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
        delta[l]++;
        delta[r]--;
    }

    int atual = 0, ans = 0;
    for (int d = 1; d <= D; d++) {
        atual += delta[d];
        ans = max(ans, atual);
    }

    cout << ans << endl;
}

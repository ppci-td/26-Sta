#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int K;
    string S;
    cin >> K >> S;

    int N = S.size();

    vector<ll> pot(N + 1);
    pot[0] = 1;

    for (int i = 1; i <= N; i++) {
        pot[i] = pot[i - 1] * K % MOD;
    }

    ll ans = 0;

    // Verifica todos os possíveis comprimentos de borda.
    for (int b = 1; b <= N; b++) {
        bool isBorder = true;

        for (int j = 0; j < b; j++) {
            if (S[j] != S[N - b + j]) {
                isBorder = false;
                break;
            }
        }

        if (isBorder) {
            ans = (ans + pot[b]) % MOD;
        }
    }

    cout << ans << '\n';
}

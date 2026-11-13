#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 1e9+7;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int K;
    string S;
    cin >> K >> S;

    int N = S.size();

    // Funcao de prefixo do KMP
    vector<int> pi(N, 0);

    for (int i = 1; i < N; i++) {
        int j = pi[i - 1];

        while (j > 0 && S[i] != S[j]) {
            j = pi[j - 1];
        }

        if (S[i] == S[j]) {
            ++j;
        }

        pi[i] = j;
    }

    // Potencias de K modulo MOD
    vector<ll> pot(N + 1);
    pot[0] = 1;

    for (int i = 1; i <= N; i++) {
        pot[i] = pot[i - 1] * K % MOD;
    }

    // Soma das contribuicoes das bordas
    ll ans = 0;

    int b = N;

    while (b > 0) {
        ans = (ans + pot[b]) % MOD;
        b = pi[b - 1];
    }

    cout << ans << endl;

    return 0;
}

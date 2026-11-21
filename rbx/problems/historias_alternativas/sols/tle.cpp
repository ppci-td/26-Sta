#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 1e9+7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    string S;
    cin >> N >> S;

    vector<ll> dp(N + 1, 0);
    dp[0] = 1;

    for (int i = 1; i <= N; i++) {
        dp[i] = 2 * dp[i - 1] % MOD;

        for (int j = i - 1; j >= 1; j--) {
            if (S[j - 1] == S[i - 1]) {
                dp[i] = (dp[i] - dp[j - 1] + MOD) % MOD;
                break;
            }
        }
    }

    cout << (dp[N] - 1 + MOD) % MOD << endl;
}

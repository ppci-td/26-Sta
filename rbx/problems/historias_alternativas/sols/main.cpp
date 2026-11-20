#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const ll MOD = 1e9+7;

int32_t main() {
  ios::sync_with_stdio(false); cin.tie(nullptr);

  int N;
  string S;
  cin >> N >> S;

  vector<ll> dp(N+1, 0);
  vector<int> last(26, 0);

  dp[0] = 1;

  for(int i = 1; i <= N; i++) {
    int c = S[i-1] - 'A';

    dp[i] = 2 * dp[i-1] % MOD;

    if(last[c] != 0) {
      dp[i] = (dp[i] - dp[last[c] - 1] + MOD) % MOD;
    }

    last[c] = i;
  }

  cout << (dp[N] - 1 + MOD) % MOD << endl;
}

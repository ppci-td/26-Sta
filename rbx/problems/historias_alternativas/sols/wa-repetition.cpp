#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const ll MOD = 1e9+7;

int32_t main() {
  ios::sync_with_stdio(false); cin.tie(nullptr);

  int N;
  string S;
  cin >> N >> S;

  ll ans = 1;
  for(int i = 1; i <= N; i++) {
    ans = ans * 2 % MOD;
  }

  cout << ans - 1 << endl;
}

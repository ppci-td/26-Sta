
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vll = vector<ll>;

const ll MOD = 1e9 + 7;

ll modpow(ll a, ll b)
{
  ll result = 1;

  while (b > 0)
  {
    if (b & 1)
      result = result * a % MOD;

    a = a * a % MOD;
    b >>= 1;
  }

  return result;
}

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int X, Y, A, B;
  cin >> X >> Y >> A >> B;

  int N = X + Y;

  vll fact(N + 1);
  vll invfact(N + 1);

  fact[0] = 1;

  for (int i = 1; i <= N; i++)
  {
    fact[i] = fact[i - 1] * i % MOD;
  }

  invfact[N] = modpow(fact[N], MOD - 2);

  for (int i = N; i >= 1; i--)
  {
    invfact[i - 1] = invfact[i] * i % MOD;
  }

  auto C = [&](int n, int k)
  {
    if (k < 0 || k > n)
      return 0ll;

    return fact[n] * invfact[k] % MOD * invfact[n - k] % MOD;
  };

  ll total = C(X + Y, X);

  ll forbidden = C(A + B, A) * C(X + Y - A - B, X - A) % MOD;

  ll ans = (total - forbidden + MOD) % MOD;

  cout << ans << endl;
}

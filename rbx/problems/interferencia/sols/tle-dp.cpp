
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vll = vector<ll>;

const ll MOD = 1e9+7;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int X, Y, A, B;
    cin >> X >> Y >> A >> B;

    vll dp(Y + 1, 0);
    dp[0] = 1;

    for (int x = 0; x <= X; x++) {
        for (int y = 0; y <= Y; y++) {

            if (x == A && y == B) {
                dp[y] = 0;
                continue;
            }

            if (x == 0 && y == 0)
                continue;

            ll fromLeft = (x > 0 ? dp[y] : 0);
            ll fromBelow = (y > 0 ? dp[y - 1] : 0);

            dp[y] = (fromLeft + fromBelow) % MOD;
        }
    }

    cout << dp[Y] << endl;
}

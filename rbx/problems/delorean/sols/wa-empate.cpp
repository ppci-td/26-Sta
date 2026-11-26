#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll t, d, a;
    cin >> t >> d >> a;
    if (a * d <= 3872) {
        cout << "IMPOSSIVEL" << endl;
        return;
    }
    long double ans = (long double)t - 44.0L / a - (long double)d / 88.0L;
    cout << fixed << setprecision(9) << ans << endl;
}

int main(){ bazinga; solve(); return 0; }
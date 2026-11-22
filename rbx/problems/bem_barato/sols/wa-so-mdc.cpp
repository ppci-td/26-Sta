// Errada: chuta que todo multiplo de mdc(A, B, C) pode ser visitado
// (ignora os buracos do comeco, como o ano 10 no primeiro exemplo).
#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    ll h;
    vector<ll> a(3);
    cin >> h >> a[0] >> a[1] >> a[2];

    ll g = __gcd(a[0], __gcd(a[1], a[2]));
    cout << h / g + 1 << endl;
}

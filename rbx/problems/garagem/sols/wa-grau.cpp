// Errada: para cada reserva, conta quantas reservas têm algum dia em comum com
// ela (incluindo ela mesma) e imprime o maior valor. Mas duas reservas que cruzam
// a mesma reserva podem não se cruzar entre si.
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    vector<int> l(n), r(n);
    for (int i = 0; i < n; i++) cin >> l[i] >> r[i];
    vector<int> ls = l, rs = r;
    sort(ls.begin(), ls.end());
    sort(rs.begin(), rs.end());

    int ans = 0;
    for (int i = 0; i < n; i++) {
        int antes = lower_bound(rs.begin(), rs.end(), l[i]) - rs.begin();   // fim < L_i
        int depois = ls.end() - upper_bound(ls.begin(), ls.end(), r[i]);    // início > R_i
        ans = max(ans, n - antes - depois);
    }

    cout << ans << endl;
}

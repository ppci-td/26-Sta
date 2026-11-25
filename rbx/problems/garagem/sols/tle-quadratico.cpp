// Correta, mas lenta: o melhor dia pode ser o início de alguma reserva, então
// testa cada L_i contra todas as reservas. O(N^2).
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    vector<int> l(n), r(n);
    for (int i = 0; i < n; i++) cin >> l[i] >> r[i];

    int ans = 0;
    for (int i = 0; i < n; i++) {
        int c = 0;
        for (int j = 0; j < n; j++)
            if (l[j] <= l[i] && l[i] <= r[j]) c++;
        ans = max(ans, c);
    }

    cout << ans << endl;
}

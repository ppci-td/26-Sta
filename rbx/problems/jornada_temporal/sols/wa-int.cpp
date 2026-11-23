// Errada: soma a resposta em int. Passa nos testes aleatorios (resposta perto de
// 1.7 * 10^9), mas estoura nas idas e voltas entre os extremos.
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;

    int atual = 2023, ans = 0; // BUG
    for (int i = 0; i < n; i++) {
        int y;
        cin >> y;
        ans += abs(y - atual);
        atual = y;
    }

    cout << ans << endl;
}

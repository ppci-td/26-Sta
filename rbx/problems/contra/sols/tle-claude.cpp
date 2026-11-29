#include <bits/stdc++.h>
using namespace std;
#define ll long long

// Correta, mas lenta: testa os pares (A, B) em ordem e, para cada um, simula o moinho passo a passo,
// achando o próximo ponto por varredura em O(N). Cada simulação custa O(N^2).
int n;
vector<ll> x, y;

pair<ll, ll> dir(int p, int r) {
    ll dx = x[r] - x[p], dy = y[r] - y[p];
    if (dy < 0 || (dy == 0 && dx < 0)) { dx = -dx; dy = -dy; }
    return {dx, dy};
}
bool menor(pair<ll, ll> a, pair<ll, ll> b) { return a.first * b.second - a.second * b.first > 0; }

// próximo ponto tocado ao girar a reta (p, q) no sentido horário em torno de p
int proximo(int p, int q) {
    auto dq = dir(p, q);
    int melhorAntes = -1, maior = -1;
    for (int r = 0; r < n; r++) {
        if (r == p) continue;
        auto dr = dir(p, r);
        if (maior == -1 || menor(dir(p, maior), dr)) maior = r;
        if (r != q && menor(dr, dq) && (melhorAntes == -1 || menor(dir(p, melhorAntes), dr))) melhorAntes = r;
    }
    return melhorAntes != -1 ? melhorAntes : maior;
}

bool valido(int a, int b) {
    vector<char> vis(n, 0);
    vis[a] = 1;
    int cob = 1, p = a, q = b;
    while (cob < n) {
        int c = proximo(p, q);
        q = p; p = c;
        if (!vis[p]) { vis[p] = 1; cob++; }
        if (p == a && q == b) break;
    }
    return cob == n;
}

void solve(){
    cin >> n;
    x.resize(n); y.resize(n);
    for (int i = 0; i < n; i++) cin >> x[i] >> y[i];

    for (int a = 0; a < n; a++)
        for (int b = 0; b < n; b++)
            if (a != b && valido(a, b)) {
                cout << a + 1 << " " << b + 1 << "\n";
                return;
            }
}

int main(){

    solve(); 
    return 0; 

}
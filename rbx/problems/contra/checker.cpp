#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int n;
vector<ll> X, Y;
vector<vector<int>> ord, pos; 

static inline ll crossv(ll ax, ll ay, ll bx, ll by) { return ax * by - ay * bx; }

void build() {
    ord.assign(n, {});
    pos.assign(n, vector<int>(n, -1));
    for (int i = 0; i < n; i++) {
        vector<int> v;
        for (int j = 0; j < n; j++) if (j != i) v.push_back(j);
        auto dir = [&](int j) {
            ll dx = X[j] - X[i], dy = Y[j] - Y[i];
            if (dy < 0 || (dy == 0 && dx < 0)) { dx = -dx; dy = -dy; }
            return make_pair(dx, dy);
        };
        sort(v.begin(), v.end(), [&](int a, int b) {
            auto da = dir(a), db = dir(b);
            return crossv(da.first, da.second, db.first, db.second) > 0;  
        });
        ord[i] = v;
        for (int k = 0; k < (int)v.size(); k++) pos[i][v[k]] = k;
    }
}

int main(int argc, char *argv[]) {
    registerTestlibCmd(argc, argv);

    n = inf.readInt();
    X.resize(n); Y.resize(n);
    for (int i = 0; i < n; i++) { X[i] = inf.readLong(); Y[i] = inf.readLong(); }

    int a = ouf.readInt(1, n, "A");
    int b = ouf.readInt(1, n, "B");
    if (a == b) quitf(_wa, "A e B devem ser pontos distintos");
    a--; b--;

    build();

    int m = n - 1;
    vector<char> seen(n, 0);
    seen[a] = 1;
    int cov = 1;
    int p = a, q = b;
    long long steps = 0;
    while (cov < n) {
        int k = pos[p][q];
        int c = ord[p][(k - 1 + m) % m];
        steps++;
        q = p;
        p = c;
        if (!seen[p]) { seen[p] = 1; cov++; }
        if (p == a && q == b) break; 
    }

    if (cov < n)
        quitf(_wa, "o moinho a partir de (%d, %d) visita so %d dos %d pontos como pivo", a + 1, b + 1, cov, n);
    quitf(_ok, "todos os %d pontos sao pivo (%lld trocas ate cobrir todos)", n, steps);
}
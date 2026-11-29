#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXN = 3000;
const ll MAXC = 1000000000LL;

int main(int argc, char *argv[]) {
    registerValidation(argc, argv);

    int n = inf.readInt(2, MAXN, "N");
    inf.readEoln();

    vector<ll> x(n), y(n);
    set<pair<ll, ll>> seen;
    for (int i = 0; i < n; i++) {
        x[i] = inf.readInt(-MAXC, MAXC, "x_" + to_string(i + 1));
        inf.readSpace();
        y[i] = inf.readInt(-MAXC, MAXC, "y_" + to_string(i + 1));
        inf.readEoln();
        ensuref(seen.insert({x[i], y[i]}).second, "o ponto %d esta repetido", i + 1);
    }
    inf.readEof();

    for (int i = 0; i < n; i++) {
        vector<pair<ll, ll>> d;
        d.reserve(n - 1);
        for (int j = 0; j < n; j++) if (j != i) {
            ll dx = x[j] - x[i], dy = y[j] - y[i];
            if (dy < 0 || (dy == 0 && dx < 0)) { dx = -dx; dy = -dy; }
            d.push_back({dx, dy});
        }
        sort(d.begin(), d.end(), [](const pair<ll, ll> &a, const pair<ll, ll> &b) {
            return a.first * b.second - a.second * b.first > 0;
        });
        for (size_t k = 0; k + 1 < d.size(); k++) {
            ll c = d[k].first * d[k + 1].second - d[k].second * d[k + 1].first;
            ensuref(c != 0, "tres pontos colineares (um deles e o ponto %d)", i + 1);
        }
    }
}
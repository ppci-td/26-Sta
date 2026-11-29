#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll MAXC = 1000000000LL;

bool good(const vector<pair<ll, ll>> &p) {
    int n = p.size();
    set<pair<ll, ll>> s(p.begin(), p.end());
    if ((int)s.size() != n) return false;
    for (auto &pt : p) if (abs(pt.first) > MAXC || abs(pt.second) > MAXC) return false;
    for (int i = 0; i < n; i++) {
        vector<pair<ll, ll>> d;
        for (int j = 0; j < n; j++) if (j != i) {
            ll dx = p[j].first - p[i].first, dy = p[j].second - p[i].second;
            if (dy < 0 || (dy == 0 && dx < 0)) { dx = -dx; dy = -dy; }
            d.push_back({dx, dy});
        }
        sort(d.begin(), d.end(), [](const pair<ll, ll> &a, const pair<ll, ll> &b) {
            return a.first * b.second - a.second * b.first > 0;
        });
        for (size_t k = 0; k + 1 < d.size(); k++)
            if (d[k].first * d[k + 1].second - d[k].second * d[k + 1].first == 0) return false;
    }
    return true;
}

vector<pair<ll, ll>> make(int n, const string &fam, ll param) {
    vector<pair<ll, ll>> v;
    if (fam == "rand") {
        for (int i = 0; i < n; i++) v.push_back({rnd.next(-param, param), rnd.next(-param, param)});
    } else if (fam == "parabola") {
        for (int i = 0; i < n; i++) { ll x = i - n / 2; v.push_back({x, param * x * x}); }
    } else if (fam == "clusters") {
        for (int i = 0; i < n; i++) {
            ll x = rnd.next(-param, param), y = rnd.next(-param, param);
            if (i % 2) { x += 100 * param; y += 37 * param; }
            v.push_back({x, y});
        }
    } else if (fam == "hull") {
        
        int h = max(1, n / 2);
        ll K = max(1LL, min(5000LL, 800000000LL / ((ll)h * h)));
        for (int i = 0; i < h; i++) { ll x = i - h / 2; v.push_back({K * x, K * 4 * x * x}); }
        ll H = (ll)h * h;
        for (int i = h; i < n; i++)
            v.push_back({rnd.next(-K * h / 4, K * h / 4), rnd.next(K * H / 2, K * H - 1)});
    } else if (fam == "spiral") {
        for (int i = 0; i < n; i++) {
            double t = 0.37 * i, r = 1000.0 + 300000.0 * i / max(1, n);
            v.push_back({(ll)llround(r * cos(t)), (ll)llround(r * sin(t))});
        }
    } else if (fam == "corners") {
        for (int i = 0; i < n; i++) v.push_back({rnd.next(-MAXC, MAXC), rnd.next(-MAXC, MAXC)});
        if (n >= 4) { v[0] = {-MAXC, -MAXC}; v[1] = {MAXC, -MAXC}; v[2] = {MAXC, MAXC}; v[3] = {-MAXC, MAXC}; }
    } else {
        quitf(_fail, "familia desconhecida");
    }
    return v;
}

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = atoi(argv[1]);
    string fam = argv[2];
    ll param = atoll(argv[3]);
    string order = argv[4];

    vector<pair<ll, ll>> pts;
    bool ok = false;
    for (int attempt = 0; attempt < 60 && !ok; attempt++) {
        pts = make(n, fam, param);
        ok = good(pts);
    }
    if (!ok) quitf(_fail, "nao consegui gerar pontos validos (N=%d, %s)", n, fam.c_str());

    if (order == "shuffle") shuffle(pts.begin(), pts.end());
    else if (order == "byx") sort(pts.begin(), pts.end());
    else if (order != "keep") quitf(_fail, "ordem desconhecida");

    printf("%d\n", n);
    for (auto &p : pts) printf("%lld %lld\n", p.first, p.second);
}
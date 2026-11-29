#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = atoi(argv[1]);
    int q = atoi(argv[2]);
    int alpha = atoi(argv[3]);
    int lenI = atoi(argv[4]);
    int lenQ = atoi(argv[5]);
    int wA = atoi(argv[6]);
    int wP = atoi(argv[7]);
    int wD = atoi(argv[8]);

    auto randStr = [&](int len) {
        string s(len, 'a');
        for (auto &c : s) c = 'a' + rnd.next(0, alpha - 1);
        return s;
    };

    vector<string> pool;
    vector<string> initial;
    long long total = 0;

    for (int i = 0; i < n; i++) {
        int len = rnd.next(max(1, lenI / 2), lenI);
        string s = randStr(len);
        initial.push_back(s);
        pool.push_back(s);
        total += s.size();
    }

    vector<pair<int, string>> ops;
    for (int i = 0; i < q; i++) {
        int t;
        if (i == q - 1) t = 2;
        else {
            int r = rnd.next(0, wA + wP + wD - 1);
            t = r < wA ? 1 : (r < wA + wP ? 2 : 3);
        }

        string s;
        bool fromPool = !pool.empty() && rnd.next(0, 99) < (t == 1 ? 40 : (t == 2 ? 75 : 80));
        if (t == 1) {
            if (fromPool) {
                const string &b = pool[rnd.next(0, (int)pool.size() - 1)];
                int a = rnd.next(1, min((int)b.size(), lenQ));
                s = b.substr(0, a) + randStr(rnd.next(0, lenQ - a));
            } else {
                s = randStr(rnd.next(1, lenQ));
            }
            pool.push_back(s);
        } else {
            if (fromPool) {
                const string &b = pool[rnd.next(0, (int)pool.size() - 1)];
                int m = min((int)b.size(), lenQ);
                int a = (t == 2) ? rnd.next(1, m) : rnd.next(max(1, m / 2), m);
                s = b.substr(0, a);
            } else {
                s = randStr(rnd.next(1, lenQ));
            }
        }
        total += s.size();
        ops.push_back({t, s});
    }

    if (total > 1000000) quitf(_fail, "soma dos comprimentos grande demais: %lld", total);

    printf("%d %d\n", n, q);
    for (auto &s : initial) printf("%s\n", s.c_str());
    for (auto &o : ops) printf("%d %s\n", o.first, o.second.c_str());
}
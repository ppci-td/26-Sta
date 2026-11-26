#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll LIM = 3872;          
const ll MAXT = 1000000000LL;
const ll MAXD = 1000000000LL;
const int MAXA = 10000;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    string type = argv[1];
    ll T, D, a;

    if (type == "rand") {                
        T = rnd.next(1LL, MAXT);
        D = rnd.next(1LL, MAXD);
        a = rnd.next(1, MAXA);
    } else if (type == "small") {         
        T = rnd.next(1LL, 100LL);
        D = rnd.next(1LL, 1000LL);
        a = rnd.next(1, 100);
    } else if (type == "imp") {
        a = rnd.next(1, (int)(LIM - 1));
        D = rnd.next(1LL, (LIM - 1) / a);
        T = rnd.next(1LL, MAXT);
    } else if (type == "edge") {         
        vector<ll> divs;
        for (ll d = 1; d <= LIM; d++) if (LIM % d == 0 && d <= MAXA) divs.push_back(d);
        a = divs[rnd.next((int)divs.size())];
        D = LIM / a;
        T = rnd.next(1LL, MAXT);
    } else if (type == "ok1") {           
        a = rnd.next(1, MAXA);
        D = (LIM + a - 1) / a;
        T = rnd.next(1LL, MAXT);
    } else if (type == "bad1") {         
        a = rnd.next(1, (int)(LIM - 1));
        D = (LIM - 1) / a;
        T = rnd.next(1LL, MAXT);
    } else if (type == "late") {          
        T = rnd.next(1LL, 1000LL);
        D = rnd.next(MAXD / 2, MAXD);
        a = rnd.next(1, MAXA);
    } else if (type == "max") {
        T = MAXT; D = MAXD; a = MAXA;
    } else if (type == "min") {
        T = 1; D = 1; a = 1;
    } else if (type == "maxD_mina") {
        T = MAXT; D = MAXD; a = 1;
    } else {
        quitf(_fail, "tipo desconhecido: %s", type.c_str());
    }

    cout << T << " " << D << " " << a << endl;
}
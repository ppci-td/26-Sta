#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/
//
// Uso: tests/gen --type=<tipo> [--hmin=..] [--hmax=..] [--xmin=..] [--xmax=..] [--g=..] <semente>
//
// H é sorteado em [hmin, hmax] e os botões em [xmin, xmax], conforme o tipo:
//   rand   : três botões aleatórios.
//   mdc    : três botões múltiplos de g (g >= 2), então alguns restos são inalcançáveis.
//   primos : botões p*q, p*r, q*r com p < q < r primos; nenhum par tem mdc 1,
//            mas o mdc dos três é 1.
//   iguais : os três botões iguais.
//   perto  : três botões em [xmax - 10, xmax] (grafo com ~10^5 vértices).

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    string type = opt<string>("type", "rand");
    long long hmin = opt<long long>("hmin", 0);
    long long hmax = opt<long long>("hmax", 1000000000000000000LL);
    int xmin = opt<int>("xmin", 1);
    int xmax = opt<int>("xmax", 100000);

    long long H = rnd.next(hmin, hmax);
    vector<int> v(3);

    if (type == "rand") {
        for (int &x : v) x = rnd.next(xmin, xmax);
    } else if (type == "mdc") {
        int g = opt<int>("g");
        ensuref(g >= 2 && g <= xmax, "g fora do intervalo");
        int lo = max(1, (xmin + g - 1) / g), hi = xmax / g;
        for (int &x : v) x = g * rnd.next(lo, hi);
    } else if (type == "primos") {
        vector<int> pr;
        for (int i = 2; i <= 1000; ++i) {
            bool p = true;
            for (int j = 2; j * j <= i; ++j) if (i % j == 0) { p = false; break; }
            if (p) pr.push_back(i);
        }
        while (true) {
            int p = rnd.any(pr), q = rnd.any(pr), r = rnd.any(pr);
            if (!(p < q && q < r)) continue;
            if ((long long)q * r > xmax || (long long)p * q < xmin) continue;
            v = {p * q, p * r, q * r};
            break;
        }
        shuffle(v.begin(), v.end());
    } else if (type == "iguais") {
        int x = rnd.next(xmin, xmax);
        v = {x, x, x};
    } else if (type == "perto") {
        for (int &x : v) x = rnd.next(max(xmin, xmax - 10), xmax);
    } else {
        quitf(_fail, "tipo desconhecido: %s", type.c_str());
    }

    println(H);
    println(v[0], v[1], v[2]);
}

#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/
//
// Uso: tests/gen --n=<N> --type=<tipo> [--dmax=..] [--lenmax=..] <semente>
//
//   rand       : início aleatório em [1, dmax], duração aleatória em [1, lenmax].
//   iguais     : todas as reservas no mesmo período (resposta N).
//   disjuntos  : reservas sem nenhum dia em comum (resposta 1).
//   encostados : cada reserva começa no dia em que a anterior termina (resposta 2
//                se N >= 2; quem trata a saída como intervalo aberto responde 1).
//   fronteira  : metade termina no dia d, metade começa no dia d (resposta N;
//                quem trata a saída como intervalo aberto responde só metade).
//   aninhados  : [i, dmax - i + 1] para i = 1..N (resposta N).
//   estrela    : uma reserva de [1, dmax] e N - 1 reservas de um dia, todas em
//                dias diferentes (resposta 2; quem conta as reservas que cruzam
//                uma reserva fixa responde N).
//   pontos     : reservas de um dia só, sorteadas em [1, dmax] (resposta é a
//                maior repetição de um dia).
//
// A ordem das reservas é sempre embaralhada.

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = opt<int>("n");
    string type = opt<string>("type", "rand");
    int dmax = opt<int>("dmax", 1000000);
    int lenmax = opt<int>("lenmax", dmax);

    vector<pair<int, int>> v;
    if (type == "rand") {
        for (int i = 0; i < n; i++) {
            int l = rnd.next(1, dmax);
            int r = min(dmax, l + rnd.next(1, lenmax) - 1);
            v.push_back({l, r});
        }
    } else if (type == "iguais") {
        int l = rnd.next(1, dmax), r = rnd.next(1, dmax);
        if (l > r) swap(l, r);
        for (int i = 0; i < n; i++) v.push_back({l, r});
    } else if (type == "disjuntos") {
        ensure(n <= dmax);
        // Escolhe n dias de fim distintos; cada reserva vai do fim anterior + 1
        // até o seu fim, então nenhum dia é compartilhado.
        vector<int> ends = rnd.distinct(n - 1, 1, dmax - 1);
        sort(ends.begin(), ends.end());
        ends.push_back(dmax);
        int prev = 0;
        for (int e : ends) {
            int l = rnd.next(prev + 1, e);
            v.push_back({l, e});
            prev = e;
        }
    } else if (type == "encostados") {
        ensure(n <= dmax - 1);
        vector<int> xs = rnd.distinct(n + 1, 1, dmax);
        sort(xs.begin(), xs.end());
        for (int i = 0; i < n; i++) v.push_back({xs[i], xs[i + 1]});
    } else if (type == "fronteira") {
        int d = rnd.next(1, dmax);
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) v.push_back({rnd.next(1, d), d});
            else v.push_back({d, rnd.next(d, dmax)});
        }
    } else if (type == "aninhados") {
        ensure(2 * n <= dmax);
        for (int i = 1; i <= n; i++) v.push_back({i, dmax - i + 1});
    } else if (type == "estrela") {
        ensure(n - 1 <= dmax);
        v.push_back({1, dmax});
        vector<int> days = rnd.distinct(n - 1, 1, dmax);
        for (int d : days) v.push_back({d, d});
    } else if (type == "pontos") {
        for (int i = 0; i < n; i++) {
            int d = rnd.next(1, dmax);
            v.push_back({d, d});
        }
    } else {
        quitf(_fail, "tipo desconhecido: %s", type.c_str());
    }

    shuffle(v.begin(), v.end());
    println(n);
    for (auto [l, r] : v) println(l, r);
}

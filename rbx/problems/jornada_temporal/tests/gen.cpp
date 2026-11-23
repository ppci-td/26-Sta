#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/
//
// Uso: tests/gen --n=<N> --type=<tipo> [--ymin=..] [--ymax=..] <semente>
//
//   rand        : anos aleatórios em [ymin, ymax].
//   zigzag      : alterna ymin e ymax (maior resposta possível com ymin=1, ymax=10^4).
//   crescente   : anos aleatórios em ordem crescente.
//   decrescente : anos aleatórios em ordem decrescente.
//   igual       : todos os anos iguais a 2023 (resposta 0).
//   alterna     : alterna anos aleatórios do primeiro e do último décimo de [ymin, ymax]
//                 (idas e voltas longas, mas sem o padrão exato do zigzag).

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = opt<int>("n");
    string type = opt<string>("type", "rand");
    int ymin = opt<int>("ymin", 1);
    int ymax = opt<int>("ymax", 10000);

    vector<int> y(n);
    if (type == "rand" || type == "crescente" || type == "decrescente") {
        for (int &x : y) x = rnd.next(ymin, ymax);
        if (type == "crescente") sort(y.begin(), y.end());
        if (type == "decrescente") sort(y.rbegin(), y.rend());
    } else if (type == "zigzag") {
        for (int i = 0; i < n; i++) y[i] = (i % 2 == 0) ? ymin : ymax;
    } else if (type == "alterna") {
        int d = max(1, (ymax - ymin + 1) / 10);
        for (int i = 0; i < n; i++)
            y[i] = (i % 2 == 0) ? rnd.next(ymin, ymin + d - 1) : rnd.next(ymax - d + 1, ymax);
    } else if (type == "igual") {
        for (int &x : y) x = 2023;
    } else {
        quitf(_fail, "tipo desconhecido: %s", type.c_str());
    }

    println(n);
    println(y);
}

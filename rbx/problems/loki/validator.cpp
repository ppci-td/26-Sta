#include "testlib.h"
using namespace std;

const int MAXN = 100000;
const int MAXQ = 100000;
const long long MAXTOTAL = 1000000;

int main(int argc, char *argv[]) {
    registerValidation(argc, argv);

    int n = inf.readInt(1, MAXN, "N");
    inf.readSpace();
    int q = inf.readInt(1, MAXQ, "Q");
    inf.readEoln();

    long long total = 0;

    for (int i = 1; i <= n; i++) {
        string s = inf.readToken("[a-z]+", "s_" + to_string(i));
        total += s.size();
        inf.readEoln();
    }

    int prints = 0;
    for (int i = 1; i <= q; i++) {
        int t = inf.readInt(1, 3, "t_" + to_string(i));
        inf.readSpace();
        string s = inf.readToken("[a-z]+", "x_" + to_string(i));
        total += s.size();
        if (t == 2) prints++;
        inf.readEoln();
    }
    inf.readEof();

    ensuref(total <= MAXTOTAL, "a soma dos comprimentos das strings deve ser no maximo %lld (foi %lld)", MAXTOTAL, total);
    ensuref(prints >= 1, "deve haver pelo menos uma operacao do tipo 2");
}
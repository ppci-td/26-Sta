#include "testlib.h"
using namespace std;

// Uso:
//   ./gen <seed> --type=0
//   ./gen <seed> --type=1
//
// type=0: pior caso para tle-sempd.cpp (N=2000, todos Ti=1).
// type=1: contraexemplo para wa-144.cpp.
// type=2: contraexemplo para wa-guloso.cpp.
// type=3: contraexemplo para wa-guloso2.cpp.
// type=4: contraexemplo para wa-guloso3.cpp.
// type=5: estresse aleatorio (N=2000, Ti em [1,72]).

int main(int argc, char* argv[]) {
    registerGen(argc, argv, 1);

    int type = opt<int>("type", 0);
    vector<int> a;

    switch (type) {
        case 0:
            a.assign(2000, 1);
            break;

        case 1:
            a = {47, 47, 47};
            break;

        case 2:
            // Guloso que enche a primeira mochila até falhar e depois
            // passa para a segunda: perde a solução 71+1 / 71+1.
            a = {1, 1, 71, 71};
            break;

        case 3:
            // Guloso que tenta cada item na primeira mochila e, se não couber,
            // na segunda. O item 72 atrapalha a escolha ótima.
            a = {1, 1, 71, 71, 72};
            break;

        case 4:
            // Guloso que alterna as mochilas após cada inserção:
            // a solução ótima é {72} e {1,1}.
            a = {1, 1, 72};
            break;

        case 5:
            a.resize(2000);
            for (int &x : a) x = rnd.next(1, 72);
            break;

        default:
            quitf(_fail, "tipo desconhecido: %d", type);
    }

    cout << a.size() << '\n';
    for (int i = 0; i < (int)a.size(); ++i) {
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
    return 0;
}

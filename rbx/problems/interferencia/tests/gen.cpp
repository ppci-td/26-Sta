#include "testlib.h"
#include "tgen.h"
#include <bits/stdc++.h>
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using ll = long long;

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);
    tgen::register_gen(argc, argv);

    int X = tgen::opt<int>(0);
    int Y = tgen::opt<int>(1);
    string mode = tgen::opt<string>(2);

    int A = 0, B = 0;

    if (mode == "fixed") {
        A = tgen::opt<int>(3);
        B = tgen::opt<int>(4);
    }
    else if (mode == "random") {
        ll total = 1LL * (X + 1) * (Y + 1) - 2;
        ll id = tgen::next(1LL, total);

        A = int(id / (Y + 1));
        B = int(id % (Y + 1));
    }
    else if (mode == "center") {
        A = X / 2;
        B = Y / 2;

        if (A == 0 && B == 0)
            A = 1;
    }
    else if (mode == "start") {
        if (tgen::next(0, 1) == 0) {
            A = 1;
            B = 0;
        } else {
            A = 0;
            B = 1;
        }
    }
    else if (mode == "end") {
        if (tgen::next(0, 1) == 0) {
            A = X - 1;
            B = Y;
        } else {
            A = X;
            B = Y - 1;
        }
    }
    else if (mode == "edge") {
        if (tgen::next(0, 1) == 0) {
            A = tgen::next(1, X);
            B = 0;
        } else {
            A = 0;
            B = tgen::next(1, Y);
        }
    }
    else if (mode == "interior") {
        assert(X >= 2 && Y >= 2);

        A = tgen::next(1, X - 1);
        B = tgen::next(1, Y - 1);
    }
    else {
        cerr << "Modo invalido: " << mode << endl;
        return 1;
    }

    assert(0 <= A && A <= X);
    assert(0 <= B && B <= Y);
    assert(!(A == 0 && B == 0));
    assert(!(A == X && B == Y));

    cout << X << ' ' << Y << ' ' << A << ' ' << B << endl;
}

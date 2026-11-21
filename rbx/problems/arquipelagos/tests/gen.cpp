#include "testlib.h"
#include "tgen.h"
#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);
    tgen::register_gen(argc, argv);

    int N = tgen::opt<int>(0);
    int M = tgen::opt<int>(1);
    int Q = tgen::opt<int>(2);
    string mode = tgen::opt<string>(3);

    assert(1 <= N && N <= 1000);
    assert(1 <= M && M <= 1000);
    assert(1 <= Q && Q <= min(200000, N * M));

    vector<int> order;
    order.reserve(N * M);

    auto add = [&](int r, int c) {
        order.push_back(r * M + c);
    };

    if (mode == "random") {
        for (int i = 0; i < N * M; i++)
            order.push_back(i);

        for (int i = (int)order.size() - 1; i > 0; i--) {
            int j = tgen::next(0, i);
            swap(order[i], order[j]);
        }
    }
    else if (mode == "block") {
        for (int r = 0; r < N; r++)
            for (int c = 0; c < M; c++)
                add(r, c);
    }
    else if (mode == "snake") {
        for (int r = 0; r < N; r++) {
            if (r % 2 == 0) {
                for (int c = 0; c < M; c++)
                    add(r, c);
            } else {
                for (int c = M - 1; c >= 0; c--)
                    add(r, c);
            }
        }
    }
    else if (mode == "checker") {
        for (int parity = 0; parity < 2; parity++) {
            for (int r = 0; r < N; r++) {
                for (int c = 0; c < M; c++) {
                    if ((r + c) % 2 == parity)
                        add(r, c);
                }
            }
        }
    }
    else if (mode == "bridge") {
        assert(N >= 2 && M >= 2 && Q >= 4);

        int special = M + 1;

        add(0, 0);
        add(0, 1);
        add(1, 0);

        for (int r = 0; r < N; r++) {
            for (int c = 0; c < M; c++) {
                int id = r * M + c;

                if (id != 0 && id != 1 &&
                    id != M && id != special)
                    order.push_back(id);
            }
        }

        order.insert(order.begin() + 3, special);
    }
    else {
        cerr << "Modo invalido\n";
        return 1;
    }

    cout << N << ' ' << M << ' ' << Q << endl;

    for (int i = 0; i < Q; i++) {
        int id = order[i];

        cout << id / M + 1 << ' ' << id % M + 1 << endl;
    }
}

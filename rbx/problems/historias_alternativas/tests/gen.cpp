#include "testlib.h"
#include "tgen.h"
#include <bits/stdc++.h>
using namespace std;

char random_char() {
    return char('A' + tgen::next(0, 25));
}

string random_string(int N) {
    string s(N, 'A');

    for(char &c : s) {
        c = random_char();
    }

    return s;
}

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);
    tgen::register_gen(argc, argv);

    int N = tgen::opt<int>(0);
    string mode = tgen::opt<string>(1);
    int P = tgen::opt<int>(2);

    string S;

    if (mode == "random") {
        S = random_string(N);
    }

    else if(mode == "constant") {
        char c = random_char();
        S = string(N, c);
    }

    else if(mode == "periodic") {
        assert(1 <= P && P <= N);

        string pattern = random_string(P);

        S.resize(N);

        for (int i = 0; i < N; i++) {
            S[i] = pattern[i % P];
        }
    }

    else if(mode == "palindrome") {
        S = random_string(N);

        for(int i = 0; i < N / 2; i++) {
            S[N - 1 - i] = S[i];
        }
    }

    else {
        cerr << "Modo invalido: " << mode << '\n';
        return 1;
    }

    cout << N << endl;
    cout << S << endl;
}

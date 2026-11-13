#include "testlib.h"
#include "tgen.h"
#include "rbx.h"
#include <bits/stdc++.h>
using namespace std;

char random_char(int K) {
    return char('A' + tgen::next(0, K-1));
}

string random_string(int N, int K) {
    string s(N, 'A');

    for(char &c : s) {
        c = random_char(K);
    }

    return s;
}

int main(int argc, char *argv[]) {
    tgen::register_gen(argc, argv);

    int MIN_N = getVar<int>("N.min");
    int MAX_N = getVar<int>("N.max");
    int MIN_K = getVar<int>("K.min");
    int MAX_K = getVar<int>("K.max");

    int N = tgen::opt<int>(1);
    int K = tgen::opt<int>(2);
    string mode = tgen::opt<string>(3);
    int P = tgen::opt<int>(4);

    assert(MIN_N <= N && N <= MAX_N);
    assert(MIN_K <= K && K <= MAX_K);

    string s;

    if(mode == "random") {
        s = random_string(N, K);
    }

    else if(mode == "constant") {
        char c = random_char(K);
        s = string(N, c);
    }

    else if(mode == "periodic") {
        assert(1 <= P && P <= N);

        string pattern = random_string(P, K);

        s.resize(N);

        for (int i = 0; i < N; i++) {
            s[i] = pattern[i % P];
        }
    }

    else if(mode == "palindrome") {
        s = random_string(N, K);

        for(int i = 0; i < N / 2; i++) {
            s[N - 1 - i] = s[i];
        }
    }

    else if(mode == "almost") {
        assert(1 <= P && P <= N);

        string pattern = random_string(P, K);

        s.resize(N);

        for(int i = 0; i < N; i++) {
            s[i] = pattern[i % P];
        }

        int pos = tgen::next(0, N-1);

        int old = s[pos] - 'A';
        int delta = tgen::next(1, K-1);

        s[pos] = char('A' + (old + delta) % K);
    }

    else if(mode == "border") {
        assert(1 <= P && 2*P <= N);

        s = random_string(N, K);

        for(int i = 0; i < P; i++) {
            s[N - P + 1] = s[i];
        }
    }

    else {
        cerr << "Modo invalido: " << mode << '\n';
        return 1;
    }

    cout << K << '\n';
    cout << s << '\n';
}

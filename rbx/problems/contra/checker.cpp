#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

// O juiz (Jughisto) roda o checker com o MESMO limite de tempo da solucao:
// checker que passa do TL vira WA mesmo aceitando. A versao antiga levava
// ~1,2 s no servidor com N = 3000 (~0,25 s esta). Esta calcula a direcao de
// cada ponto uma vez por pivo, ordena por um pseudo-angulo em float (radix) e
// acerta a ordem com o produto vetorial exato. Sem tres pontos colineares
// (validator), a ordem angular em volta de cada pivo e unica: o veredito e a
// mensagem sao os mesmos da versao antiga (conferido em todos os testes).

int n, m;
vector<ll> X, Y;
vector<int> ord;  // ord[i*m + k]: k-esimo ponto em volta do pivo i, por angulo em [0, pi)
vector<int> pos;  // pos[i*n + j]: posicao de j em ord do pivo i

void build() {
    ord.assign((size_t)n * m, 0);
    pos.assign((size_t)n * n, -1);
    // Cada ponto j vira uma chave de 64 bits: pseudo-angulo da direcao (em
    // float, crescente em [0, pi)) nos 32 bits de cima e j nos de baixo.
    // Ordena essas chaves (barato) e acerta a ordem com uma insercao usando o
    // produto vetorial exato: a ordem final e a exata.
    vector<uint64_t> key(m), tmp(m);
    auto dirOf = [](ll dx, ll dy) {
        if (dy < 0 || (dy == 0 && dx < 0)) { dx = -dx; dy = -dy; }
        return make_pair(dx, dy);
    };
    for (int i = 0; i < n; i++) {
        int t = 0;
        for (int j = 0; j < n; j++) if (j != i) {
            auto [dx, dy] = dirOf(X[j] - X[i], Y[j] - Y[i]);
            float f = (float)(1.0 - (double)dx / (double)(llabs(dx) + dy));  // 0 em (1,0), 1 em (0,1), ->2 em (-1,0+)
            uint32_t bits;
            memcpy(&bits, &f, sizeof bits);  // float >= 0: os bits ordenam como o valor
            key[t++] = ((uint64_t)bits << 32) | (uint32_t)j;
        }
        for (int shift = 32; shift < 64; shift += 8) {  // radix LSD nos 4 bytes da chave
            int cnt[257] = {0};
            for (int k = 0; k < m; k++) cnt[((key[k] >> shift) & 255) + 1]++;
            for (int b = 0; b < 256; b++) cnt[b + 1] += cnt[b];
            for (int k = 0; k < m; k++) tmp[cnt[(key[k] >> shift) & 255]++] = key[k];
            key.swap(tmp);
        }
        int *o = &ord[(size_t)i * m];
        for (int k = 0; k < m; k++) o[k] = (int)(uint32_t)key[k];
        // insercao com o produto vetorial exato (a chave float pode empatar/inverter vizinhos quase colineares)
        for (int k = 1; k < m; k++) {
            int cur = o[k];
            auto [cx, cy] = dirOf(X[cur] - X[i], Y[cur] - Y[i]);
            int l = k - 1;
            while (l >= 0) {
                auto [lx, ly] = dirOf(X[o[l]] - X[i], Y[o[l]] - Y[i]);
                if (cx * ly - cy * lx > 0) { o[l + 1] = o[l]; l--; } else break;  // cur antes de l
            }
            o[l + 1] = cur;
        }
        int *ps = &pos[(size_t)i * n];
        for (int k = 0; k < m; k++) ps[o[k]] = k;
    }
}

int main(int argc, char *argv[]) {
    registerTestlibCmd(argc, argv);

    n = inf.readInt();
    X.resize(n); Y.resize(n);
    for (int i = 0; i < n; i++) { X[i] = inf.readLong(); Y[i] = inf.readLong(); }

    int a = ouf.readInt(1, n, "A");
    int b = ouf.readInt(1, n, "B");
    if (a == b) quitf(_wa, "A e B devem ser pontos distintos");
    a--; b--;

    m = n - 1;
    build();

    vector<char> seen(n, 0);
    seen[a] = 1;
    int cov = 1;
    int p = a, q = b;
    long long steps = 0;
    while (cov < n) {
        int k = pos[(size_t)p * n + q];
        int c = ord[(size_t)p * m + (k - 1 + m) % m];
        steps++;
        q = p;
        p = c;
        if (!seen[p]) { seen[p] = 1; cov++; }
        if (p == a && q == b) break;
    }

    if (cov < n)
        quitf(_wa, "o moinho a partir de (%d, %d) visita so %d dos %d pontos como pivo", a + 1, b + 1, cov, n);
    quitf(_ok, "todos os %d pontos sao pivo (%lld trocas ate cobrir todos)", n, steps);
}

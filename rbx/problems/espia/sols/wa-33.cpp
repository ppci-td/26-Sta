#include <bits/stdc++.h>

using namespace std;

int main() {

    char resp[4];
    int L[4];

    int digs[4], N=0;
    for (int d=0;d<=8;d++) {
        // chuta dddd
        printf("? %d%d%d%d\n", d,d,d,d);
        fflush(stdout);
        scanf("%s",resp);
        if (resp[0]=='*') return 0;
        while (resp[0] > '0') {
            digs[N++] = d;
            resp[0]--;
        }
    }
    // o que nao foi é 9
    while (N<4)
        digs[N++] = 9;

    // permutacoes
    for (int i=0;i<4;i++) L[i] = i;
    do {
        printf("? %d%d%d%d\n",digs[L[0]], digs[L[1]], digs[L[2]], digs[L[3]]);
        fflush(stdout);
        scanf("%s",resp);
        if (resp[0]=='*') return 0;
    } while (next_permutation(L,L+4));

    return 0;
}

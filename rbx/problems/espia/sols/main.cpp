#include <bits/stdc++.h>

using namespace std;

int main() {

    char resp[4];

    int digs[4], N=0;
    int x=-1;
    for (int d=0;d<=8;d++) {
        // chuta dddd
        printf("? %d%d%d%d\n", d,d,d,d);
        fflush(stdout);
        scanf("%s",resp);
        if (resp[0]=='*') return 0;
        if (resp[0]=='0') x = d;
        while (resp[0] > '0') {
            digs[N++] = d;
            resp[0]--;
        }
    }
    // o que nao foi é 9
    while (N < 4)
        digs[N++] = 9;

    char senha[5];
    memset(senha,0,sizeof(senha));

    for (int d=0;d<4;d++) {
        vector<int> vazias;
        for (int i=0;i<4;i++)
            if (senha[i]=='\0')
                vazias.push_back(i);
        int minhapos = -1;
        // testa as vazias, menos uma q da pra inferir
        for (int i=0;i<(int)vazias.size()-1;i++) {
            int pos = vazias[i];
            printf("? ");
            for (int j=0;j<4;j++)
                printf("%d", j==pos ? digs[d] : x);
            printf("\n");
            fflush(stdout);
            scanf("%s",resp);
            if (resp[0]=='*') return 0;
            assert(resp[0]=='0' or resp[0]=='1');
            if (resp[0]=='1')
                minhapos = pos;
        }
        if (minhapos==-1)
            minhapos = vazias[(int)vazias.size()-1]; // inferir
        senha[minhapos] = digs[d]+'0';
    }

    printf("? %s\n", senha);
    fflush(stdout);
    scanf("%s",resp);
    assert(resp[0]=='*');
    return 0;
}

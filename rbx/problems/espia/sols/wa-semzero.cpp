// sem zero a esquerda
#include <bits/stdc++.h>

using namespace std;

int main() {

    char resp[4];
    char solucao[5];
    char respzero;
    int dezna[6];
    dezna[0] = 1;
    for (int i=1;i<6;i++)
        dezna[i] = 10*dezna[i-1];

    for (int d=0;d<4;d++) {
        int maior = -42, menor = 42, maiori;
        for (int i=0;i<=8;i++) {
            int chute = i*dezna[d];
            if (i==0 and d > 0)
                resp[0]=respzero;
            else {
                printf("? %d\n",chute);
                fflush(stdout);
                scanf("%s", resp);
            }
            if (i==0 and d==0) respzero=resp[0];
            if (resp[0]=='*') return 0;
            int acertos = resp[0]-'0';
            if (acertos > maior) {
                maior = acertos;
                maiori = i;
            }
            if (acertos < menor)
                menor = acertos;
        }
        if (maior == menor) maiori = 9;
        solucao[d]=maiori+'0';
    }
    solucao[4]='\0';
    printf("? %s\n", solucao);
    fflush(stdout);
    scanf("%s",resp);
    assert(resp[0]=='*');

    return 0;
}

// solução com 34 chutes. Inicialmente era minha solução e esse era o limite,
// mas o gemini me mostrou uma com 33, que passou a ser o limite.
#include <bits/stdc++.h>

using namespace std;

int main() {

    char chute[5];
    char resp[4];
    char solucao[5];
    char respzero;

    for (int d=0;d<4;d++) {
        int maior = -42, menor = 42, maiori;
        for (int i=0;i<=8;i++) {
            chute[0]=chute[1]=chute[2]=chute[3] = '0';
            chute[4]='\0';
            chute[d] = i+'0';
            if (i==0 and d > 0)
                resp[0]=respzero;
            else {
                printf("? %s\n",chute);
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

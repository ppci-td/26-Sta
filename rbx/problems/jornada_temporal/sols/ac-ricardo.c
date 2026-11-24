#include <stdio.h>

int main() {

    int n;
    scanf("%d", &n);
    int ano = 2023, prox;
    int resp = 0;
    for (int i=0;i<n;i++) {
        scanf("%d", &prox);
        if (prox > ano)
            resp += prox-ano;
        else
            resp += ano-prox;
        ano = prox;
    }
    printf("%d\n",resp);

    return 0;
}

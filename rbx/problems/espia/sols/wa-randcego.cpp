// chuta aleatório até acertar
#include <bits/stdc++.h>

using namespace std;

int main() {

    srand(time(NULL) + clock());
    char chute[5];
    char resp[4];

    while (true) {
        for (int i=0;i<4;i++)
            chute[i] = rand()%10 + '0';
        chute[4]='\0';
        printf("? %s\n",chute);
        fflush(stdout);
        scanf("%s", resp);
        if (resp[0]=='*') return 0;
    }

    return 0;
}

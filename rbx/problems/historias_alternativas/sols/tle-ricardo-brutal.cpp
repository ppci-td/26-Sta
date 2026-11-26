// lit. gera todas as sub sequencias distintas
#include <bits/stdc++.h>

using namespace std;

int n;
char s[1000010];
set<string> S;

void vai(int u, string &atu) {
    if (u==n) {
        S.insert(atu);
        return;
    }
    vai(u+1, atu);
    atu.push_back(s[u]);
    vai(u+1, atu);
    atu.pop_back();
}

int main() {

    scanf("%d", &n);
    scanf("%s", s);
    S.clear();
    string atu;
    vai(0, atu);
    printf("%d\n",((int)S.size()-1)%1000000007);

    return 0;
}

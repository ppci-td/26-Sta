// matando canhão com uma barata

#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

struct info {
    int maior;
};

struct nodo {
    info i;
    int flag;
    int ini, fim;
    nodo *esq, *dir;
};

info merge(info a, info b) {
    return (info){max(a.maior, b.maior)};
}

nodo *constroi(int ini, int fim) {
    nodo *r = new nodo();
    r->ini = ini;
    r->fim = fim;
    r->flag = 0;
    if (ini==fim) {
        r->i = (info){0};
        r->esq=r->dir = NULL;
        return r;
    }
    int meio = (ini+fim)/2;
    r->esq = constroi(ini,meio);
    r->dir = constroi(meio+1,fim);
    r->i = merge(r->esq->i, r->dir->i);
    return r;
}

void unflag(nodo *r) {
    if (r->flag == 0) return;
    r->i.maior += (r->flag);
    if (r->esq != NULL) {
        r->esq->flag += r->flag;
        r->dir->flag += r->flag;
    }
    r->flag = 0;
}

info query(nodo *r, int ini, int fim) {
    unflag(r);
    if (ini > r->fim or fim < r->ini) return (info){0};
    if (ini <= r->ini and r->fim <= fim) return r->i;
    return merge( query(r->esq,ini,fim), query(r->dir,ini,fim) );
}

void update(nodo *r, int ini, int fim, int val) {
    unflag(r);
    if (ini > r->fim or fim < r->ini)
        return;
    if (ini <= r->ini and r->fim <= fim) {
        r->flag += val;
        unflag(r);
        return;
    }
    update(r->esq,ini,fim,val);
    update(r->dir,ini,fim,val);
    r->i = merge(r->esq->i, r->dir->i);
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int n;
    cin >> n;

    nodo *raiz = constroi(1,1000000);
    for (int i=0;i<n;i++) {
        int l, r;
        cin >> l >> r;
        update(raiz,l,r,+1);
    }

    cout << query(raiz,1,1000000).maior << endl;


    return 0;
}

#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

struct no {
    bool term;
    no *filho[26];
    no() { term=false; for (int i=0;i<26;i++) filho[i]=NULL;}
};

void insere(no *r, string &s, int i) {
    if (i==(int)s.size()) {
        r->term=true;
        return;
    }
    if (r->filho[s[i]-'a']==NULL)
        r->filho[s[i]-'a']=new no();
    insere(r->filho[s[i]-'a'],s,i+1);
}

no *apaga(no *r, string &s, int i) {
    if (i==(int)s.size()) {
        r->term = false;
        delete r;
        return NULL;
    }
    if (r->filho[s[i]-'a']==NULL)
        return r; // feijoada
    r->filho[s[i]-'a'] = apaga(r->filho[s[i]-'a'],s,i+1);
    // folha desmarcada?
    if (r->term) return r;
    bool folha=true;
    for (int j=0;j<26;j++)
        if (r->filho[j]!=NULL) {
            folha=false;
            break;
        }
    if (folha) {
        delete r;
        return NULL;
    }
    return r;
}

bool busca(no *r, string &s, int i) {
    if (r==NULL) return false;
    if (i==(int)s.size())
        return true;
    return busca(r->filho[s[i]-'a'],s,i+1);
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int n, q;
    cin >> n >> q;
    no *raiz = new no();
    raiz->term = true; // pra nao apagar a raiz nunca
    for (int i=0;i<n;i++) {
        string s;
        cin >> s;
        insere(raiz,s,0);
    }
    while (q--) {
        int cmd;
        string s;
        cin >> cmd >> s;
        if (cmd==1) {
            insere(raiz,s,0);
        } else if (cmd==2) {
            if (busca(raiz,s,0))
                cout << "L" << s << endl;
            else
                cout << "INEXISTENTE" << endl;
        } else {
            raiz = apaga(raiz,s,0);
        }
    }

    return 0;
}

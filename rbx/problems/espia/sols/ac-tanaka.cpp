#include <bits/stdc++.h>

#define F first
#define S second
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

using namespace std;
using ll = long long;

int qry(vector<int> a) {
    cout << "? " << a[0] << a[1] << a[2] << a[3] << endl;
    char res;
    cin >> res;
    if(res == '*') {
        exit(0);
    }
    return res - '0';
}

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);

    vector<int> f(10, 0);
    int tot = 0;
    for(int i = 0; i < 9; i++) {
        f[i] = qry({i, i, i, i});
        tot += f[i];
    }
    f[9] = 4 - tot;

    int x = find(f.begin(), f.end(), 0) - f.begin(); // digito qualquer que n tem ocorrencia

    auto tem = [&]() {
        for(int i = 0; i <= 9; i++) {
            if(f[i] >= 1) return i;
        }
        assert(false);
        return -1;
    };
    vector<int> res = {-1, -1, -1, -1};

    auto encontra = [&](int cur) { // encontra posicao do dig cur
        vector<int> pos;
        for(int i = 0; i < 4; i++) {
            if(res[i] == -1) pos.push_back(i);
        }
        vector<int> temp = {x, x, x, x};
        for(int i = 0; i < (int)pos.size() - 1; i++) {
            temp[pos[i]] = cur;
            if(qry(temp) == 1) return pos[i];
            temp[pos[i]] = x;
        }
        return pos[pos.size() - 1];
    };

    int a = tem();
    f[a]--;
    res[encontra(a)] = a;

    int b = tem();
    f[b]--;
    res[encontra(b)] = b;

    int c = tem();
    f[c]--;
    res[encontra(c)] = c;

    int d = tem();
    f[d]--;
    res[find(res.begin(), res.end(), -1) - res.begin()] = d; // deduzindo a ultima posicao

    qry(res);
    return 0;
}


#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int PD[2048][74][74];
int n;
int v[2048];

int calc(int u, int d1, int d2) {
    if (u==n) return 0;
//    if (PD[u][d1][d2] != -1)
//        return PD[u][d1][d2];
    int opc1=0, opc2=0, opc3=0;
    opc1 = calc(u+1,d1,d2);
    if (v[u] <= d1) opc2 = 1 + calc(u+1,d1-v[u],d2);
    if (v[u] <= d2) opc3 = 1 + calc(u+1,d1,d2-v[u]);
    int r = max({opc1,opc2,opc3});
    return PD[u][d1][d2] = r;
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n;
    for (int i=0;i<n;i++)
        cin >> v[i];

    memset(PD,0xff,sizeof(PD));
    cout << calc(0, 72, 72) << endl;

    return 0;
}

// Considera uma mochila de 144 ao invés de duas de 72 (WA)
#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int PD[2048][150];
int n;
int v[2048];

int calc(int u, int d) {
    if (u==n) return 0;
    if (PD[u][d] != -1)
        return PD[u][d];
    int opc1=0, opc2=0;
    opc1 = calc(u+1,d);
    if (v[u] <= d) opc2 = 1 + calc(u+1,d-v[u]);
    int r = max(opc1,opc2);
    return PD[u][d] = r;
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n;
    for (int i=0;i<n;i++)
        cin >> v[i];

    memset(PD,0xff,sizeof(PD));
    cout << calc(0, 144) << endl;

    return 0;
}

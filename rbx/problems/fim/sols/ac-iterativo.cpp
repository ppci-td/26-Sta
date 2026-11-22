
#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int PD[2048][74][74];
int n;
int v[2048];

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n;
    for (int i=0;i<n;i++)
        cin >> v[i];

    for (int u=n;u>=0;u--)
    for (int d1=0;d1<=72;d1++)
    for (int d2=0;d2<=72;d2++) {
        int &pd = PD[u][d1][d2];
        if (u==n) {pd=0; continue; }

        int opc1=0, opc2=0, opc3=0;
        opc1 = PD[u+1][d1][d2];
        if (v[u] <= d1) opc2 = 1 + PD[u+1][d1-v[u]][d2];
        if (v[u] <= d2) opc3 = 1 + PD[u+1][d1][d2-v[u]];
        pd = max({opc1,opc2,opc3});
    }

    cout << PD[0][72][72] << endl;

    return 0;
}

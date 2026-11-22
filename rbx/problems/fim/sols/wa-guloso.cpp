// em alguma ordem, enche a 1a mochila enquanto der, depois enche a 2a enquanto
// der (WA)
#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int n;
int v[2048];

bool cmp1(int a, int b) { return a < b; }
bool cmp2(int a, int b) { return a > b; }

int solve() {
    int total=0;
    int i=0, m1=0, m2=0;
    while (i < n) {
        if (m1+v[i] <= 72) {
            m1 += v[i];
            total++;
            i++;
        } else break;
    }
    while (i < n) {
        if (m2+v[i] <= 72) {
            m2 += v[i];
            total++;
            i++;
        } else break;
    }
    return total;
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n;
    for (int i=0;i<n;i++)
        cin >> v[i];

    sort(v,v+n,cmp1);
    int r = solve();
    sort(v,v+n,cmp2);
    r = max(r, solve());

    cout << r << endl;


    return 0;
}

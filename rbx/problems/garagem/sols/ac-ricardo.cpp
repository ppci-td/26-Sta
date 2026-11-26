#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

#define NN 400040

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

ii ev[NN];
int n, E;

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    cin >> n;
    for (int i=0;i<n;i++) {
        int l, r;
        cin >> l >> r;
        ev[E++] = ii(l,+1);
        ev[E++] = ii(r+1,-1);
    }
    sort(ev,ev+E);
    int ocupado=0;
    int maior=0;
    for (int i=0;i<E;i++) {
        ocupado += ev[i].second;
        maior = max(maior, ocupado);
    }

    cout << maior << endl;


    return 0;
}

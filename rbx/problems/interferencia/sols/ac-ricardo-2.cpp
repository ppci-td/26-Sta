// faz fatorial na mao. Como chama O(1) vezes, ainda passa

#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

#define ll long long int
#define NN 2000020
#define MOD 1000000007ll

using namespace std;

typedef pair<ll,ll> ii;
typedef tuple<ll,ll,ll> i3;

void mdcextend(ll a, ll b, ll &A, ll &B) {
    if ((a%b)==1) {
        A=1; B=-(a/b);
        return;
    }
    mdcextend(b,a%b,A,B);
    ll oB=B;
    B = -B*(a/b) + A;
    A = oB;
}

ll inversomod(ll a, ll m) {
    if (a==1) return 1;
    ll A,B;
    mdcextend(m,a,A,B);
    if (B<0) B=m+B;
    return B;
}

ll fat(ll n) {
    return n==0 ? 1 : (n*fat(n-1))%MOD;
}

ll calc(ll x, ll y) {
    if (x<y) return calc(y,x);
    // (x+y)! / y!(x-y)!
    ll num = fat(x+y);
    ll den = (fat(y)*fat(x))%MOD;
    den = inversomod(den,MOD);
    return (num*den)%MOD;
}

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    ll x, y, a, b;
    cin >> x >> y >> a >> b;

    ll resp = (calc(x,y) - (calc(a,b)*calc(x-a,y-b))%MOD + MOD)%MOD;

    cout << resp << endl;

    return 0;
}

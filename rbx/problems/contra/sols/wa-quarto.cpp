#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define vll vector<ll>
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll n; cin >> n;
    vll x(n), y(n);
    for(ll i = 0; i < n; i++) cin >> x[i] >> y[i];

    ll a = 0;
    for(ll i = 1; i < n; i++) if(x[i] < x[a] || (x[i] == x[a] && y[i] < y[a])) a = i;

    vll v;
    for(ll i = 0; i < n; i++) if(i != a) v.pb(i);
    sort(v.begin(), v.end(), [&](ll i, ll j){
        ll ax = x[i]-x[a], ay = y[i]-y[a];
        ll bx = x[j]-x[a], by = y[j]-y[a];
        return ax*by-ay*bx > 0;    
    });

    ll b = v[(n-2)/4];
    cout << a+1 << " " << b+1 << endl;
}

int main(){ bazinga; solve(); return 0; }
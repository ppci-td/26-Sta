#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define vll vector<ll>
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    ll n; cin >> n;
    vector<pair<ll,ll>> v;
    for(ll i = 0; i < n; i++){
        ll a, b; cin >> a >> b;
        v.pb({a,b});
    }

    sort(v.begin(), v.end());

    cout << v[n/2].first << " " << v[n/2].second << endl;
}
int main(){bazinga; solve(); return 0;}
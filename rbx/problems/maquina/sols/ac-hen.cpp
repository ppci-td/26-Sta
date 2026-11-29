#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define vll vector<ll>
#define bazinga ios::sync_with_stdio(false);cin.tie(nullptr);

void solve(){
    string s; cin >> s;
    reverse(s.begin(), s.end());
    if(s.size() < 4){
        for(ll i = s.size(); i < 4; i++){
            s.pb('0');
        }
    }
    cout << s << endl;
}
int main(){bazinga; solve(); return 0;}
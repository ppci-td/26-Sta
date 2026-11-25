#include <bits/stdc++.h>

#define F first
#define S second
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);

    int n;
    cin >> n;
    vector<int> diff(1e6+10, 0);
    for(int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
        diff[l]++;
        diff[r+1]--;
    }

    int ans = 0;
    int cur = 0;
    for(int i = 0; i <= 1e6; i++) {
        cur += diff[i];
        ans = max(ans, cur);
    }
    cout << ans << endl;

    return 0;
}

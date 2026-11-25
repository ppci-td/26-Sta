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
    vector<int> a(n);
    for(auto &i : a) cin >> i;

    vector<vector<int>> dp(80, vector<int>(80));
    int ans = 0;
    for(int i = 0; i < n; i++) {
        for(int j = 72; j >= 0; j--) {
            for(int k = 72; k >= 0; k--) {
                if(j - a[i] >= 0) {
                    dp[j][k] = max(dp[j][k], dp[j - a[i]][k] + 1);
                }
                if(k - a[i] >= 0) {
                    dp[j][k] = max(dp[j][k], dp[j][k - a[i]] + 1);
                }
            }
        }
    }

    for(int j = 0; j <= 72; j++) {
        for(int k = 0; k <= 72; k++) {
            ans = max(ans, dp[j][k]);
        }
    }
    cout << ans << endl;
    

    

    return 0;
}

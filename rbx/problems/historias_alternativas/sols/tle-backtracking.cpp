#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const ll MOD = 1e9+7;

int N;
string S;
set<string> s;

void generate(int i, string cur) {
  if(i == N) {
    if(!cur.empty()) s.insert(cur);
    return;
  }

  generate(i+1, cur);

  generate(i+1, cur + S[i]);
}

int32_t main() {
  ios::sync_with_stdio(false); cin.tie(nullptr);
  
  cin >> N >> S;

  generate(0, "");

  cout << s.size() % MOD << endl;
}

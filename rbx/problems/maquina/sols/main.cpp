
#include <bits/stdc++.h>
#define pb push_back
#define all(x) (x).begin(),(x).end()

using namespace std;

typedef pair<int,int> ii;
typedef tuple<int,int,int> i3;

int main() {
    ios::sync_with_stdio(false);cin.tie(nullptr); // gotta go fast!

    int y;
    cin >> y;
    string s;
    while (y) {
        s.pb((y%10)+'0');
        y /= 10;
    }
    while (s.size() < 4) s = s + "0";
    assert(s.size() == 4);
    cout << s << endl;


    return 0;
}


#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

struct Point {
    ll x, y;
    int id;
};

struct Vector {
    ll x, y;
    int id;
};

i128 cross(const Vector &a, const Vector &b) {
    return (i128)a.x * b.y - (i128)a.y * b.x;
}

int half(const Vector &v) {
    return (v.y > 0 || (v.y == 0 && v.x > 0)) ? 0 : 1;
}

bool cmp(const Vector &a, const Vector &b) {
    if (half(a) != half(b))
        return half(a) < half(b);

    return cross(a, b) > 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<Point> p(n);

    for (int i = 0; i < n; i++) {
        cin >> p[i].x >> p[i].y;
        p[i].id = i + 1;
    }

    int k = (n - 2) / 2;

    for (int a = 0; a < n; a++) {
        vector<Vector> v;

        for (int b = 0; b < n; b++) {
            if (a == b) continue;

            v.push_back({
                p[b].x - p[a].x,
                p[b].y - p[a].y,
                b
            });
        }

        sort(v.begin(), v.end(), cmp);

        int m = v.size();

        // Duplicação circular dos vetores.
        vector<Vector> w(2 * m);

        for (int i = 0; i < 2 * m; i++)
            w[i] = v[i % m];

        // Dois ponteiros.
        int j = 1;

        for (int i = 0; i < m; i++) {
            j = max(j, i + 1);

            while (j < i + m &&
                   cross(v[i], w[j]) > 0) {
                j++;
            }

            int cnt = j - i - 1;

            if (cnt == k) {
                cout << a + 1 << " "
                     << v[i].id + 1 << "\n";
                return 0;
            }
        }
    }

    return 0;
}

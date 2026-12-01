// mandei o gemini resolver e deu WA

#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

struct Point {
    long long x, y;
    int id;
};

long long cross(const Point& a, const Point& b, const Point& c) {
    return (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<Point> p(n);
    int idxA = 0;
    for (int i = 0; i < n; ++i) {
        cin >> p[i].x >> p[i].y;
        p[i].id = i + 1;
        if (p[i].x < p[idxA].x || (p[i].x == p[idxA].x && p[i].y < p[idxA].y)) {
            idxA = i;
        }
    }

    // Escolhe B tal que o vetor A -> B tenha a maior inclinação (mais acima no sentido horário a partir da vertical)
    int idxB = -1;
    for (int i = 0; i < n; ++i) {
        if (i == idxA) continue;
        if (idxB == -1 || cross(p[idxA], p[idxB], p[i]) > 0) {
            idxB = i;
        }
    }

    cout << p[idxA].id << " " << p[idxB].id << "\n";
    return 0;
}

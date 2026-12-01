#include <iostream>
#include <vector>
#include <algorithm>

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

    vector<Point> pts(n);
    int idxA = 0;
    for (int i = 0; i < n; ++i) {
        cin >> pts[i].x >> pts[i].y;
        pts[i].id = i + 1;
        if (pts[i].x < pts[idxA].x || (pts[i].x == pts[idxA].x && pts[i].y < pts[idxA].y)) {
            idxA = i;
        }
    }

    Point A = pts[idxA];
    vector<Point> others;
    others.reserve(n - 1);
    for (int i = 0; i < n; ++i) {
        if (i != idxA) {
            others.push_back(pts[i]);
        }
    }

    // Como A tem o menor x (e menor y em empate), todos os outros pontos estão
    // no semiplano x > A.x (ou x == A.x com y > A.y).
    // Ordenar pelo sentido horário em torno de A resume-se a cross(A, p1, p2) < 0.
    sort(others.begin(), others.end(), [&](const Point& p1, const Point& p2) {
        return cross(A, p1, p2) < 0;
    });

    // O elemento do meio divide os restantes N-2 pontos em duas metades iguais
    // (diferença de no máximo 1 ponto entre os dois lados da reta AB).
    Point B = others[(n - 2) / 2];

    cout << A.id << " " << B.id << "\n";
    return 0;
}

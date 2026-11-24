// força bruta brutal. N^3 lg N
#include <bits/stdc++.h>

using namespace std;

int main() {

    long long int H, a, b, c;
    scanf("%lld %lld %lld %lld", &H, &a, &b, &c);
    if (a==1 or b==1 or c==1) {
        printf("%lld\n",H+1);
        return 0;
    }
    unordered_set<long long int> vis;
    for (long long int x=0;x*a <= H; x++)
        for (long long int y=0; x*a <= H - y*b; y++)
            for (long long int z=0; x*a <= H - y*b - z*c; z++)
                vis.insert(x*a + y*b + z*c);
    printf("%lld\n", (long long int)vis.size());

    return 0;
}

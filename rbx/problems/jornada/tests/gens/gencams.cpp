#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

pair<int,int> are[500050];

int primos[78] = {
    2, 3, 5, 7, 11, 13, 17, 19, 23, 29,
    31, 37, 41, 43, 47, 53, 59, 61, 67, 71,
    73, 79, 83, 89, 97, 101, 103, 107, 109, 113,
    127, 131, 137, 139, 149, 151, 157, 163, 167, 173,
    179, 181, 191, 193, 197, 199, 211, 223, 227, 229,
    233, 239, 241, 251, 257, 263, 269, 271, 277, 281,
    283, 293, 307, 311, 313, 317, 331, 337, 347, 349,
    353, 359, 367, 373, 379, 383, 389, 397
};

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int p = 78, m = 641;
    int n = m*p + 1;
    printf("%d\n",n);
    // valores
    for (int i=0;i<n-1;i++) {
        if (i) printf(" ");
        printf("%d", primos[i/m]);
    }
    printf(" 30030\n");

    // grafo com p caminhos de m vertices cada
/*
  N
/ | \
2 3 5
| | |
2 3 5...
| | |
2 3 5
*/

    for (int i=0;i<n-1;i++)
        if (i%m == 0)
            printf("%d %d\n",n,i +1);
        else
            printf("%d %d\n",i +1,i-1 +1);
}

#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

const int primos[6] = {
    2, 3, 5, 7, 11, 13
};

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int p = 6, m = 8333;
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

#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n;
    sscanf(argv[1],"%d",&n);
    printf("%d\n",n);
    // valores
    for (int i=0;i<n;i++) {
        if (i) printf(" ");
        printf("30030"); // = 2*3*5*7*11*13
    }
    printf("\n");

    // arvore (estrela)
    int centro = rnd.next(1,n);
    for (int i=1;i<=n;i++)
        if (i != centro)
            printf("%d %d\n",i,centro);
}

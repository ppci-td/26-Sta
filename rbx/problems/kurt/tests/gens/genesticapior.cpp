#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int L[500050];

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

    // arvore
    for (int i=0;i<n;i++)
        L[i] = i;
    for (int i=0;i<n;i++) {
        int tt = rnd.next(0,n-i-1);
        swap(L[i],L[i+tt]);
    }
    for (int i=1;i<n;i++)
        printf("%d %d\n",L[i-1]+1, L[i]+1);
}

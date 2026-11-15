#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

pair<int,int> are[500050];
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
    int N=0;
    for (int i=2;i<=n;i++) {
        int a = i;
        int b = rnd.next(1,i-1);
        if (rnd.next(0,1))
            swap(a,b);
        are[N++] = make_pair(a,b);
    }

    for (int i=0;i<N;i++) {
        int tt = rnd.next(0,N-i-1);
        swap(are[i],are[i+tt]);
        printf("%d %d\n",are[i].first, are[i].second);
    }
}

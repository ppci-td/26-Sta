#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int n = opt<int>(1);
    printf("%d\n",n);
    for (int i=0;i<n;i++) {
        if (i) printf(" ");
        printf("%d", rnd.next(1, 72));
    }
    printf("\n");
    return 0;
}

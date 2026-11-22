#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    int senha = rnd.next(0,9999);
    char s[32];
    sprintf(s,"%04d",senha);
    printf("%s\n",s);
}

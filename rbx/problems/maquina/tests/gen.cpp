#include "testlib.h"
// A testlib generator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);

    if (opt<string>(1) == "m")
        cout << 1 << endl;
    else if (opt<string>(1) == "M")
        cout << 9999 << endl;
    else {
       int digs=rnd.next(1,4);
       if (digs==1)
           cout << rnd.next(1,9) << endl;
       else if (digs==2)
           cout << rnd.next(10,99) << endl;
       else if (digs==3)
           cout << rnd.next(100,999) << endl;
       else
           cout << rnd.next(1000,9999) << endl;
    }
    return 0;
}

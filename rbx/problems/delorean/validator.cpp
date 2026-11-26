#include "testlib.h"

int main(int argc, char *argv[]) {
    registerValidation(argc, argv);

    inf.readLong(1LL, 1000000000LL, "T");
    inf.readSpace();
    inf.readLong(1LL, 1000000000LL, "D");
    inf.readSpace();
    inf.readInt(1, 10000, "a");
    inf.readEoln();
    inf.readEof();
}
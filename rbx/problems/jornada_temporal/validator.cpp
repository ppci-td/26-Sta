#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");
  int MIN_Y = getVar<int>("Y.min");
  int MAX_Y = getVar<int>("Y.max");

  int n = inf.readInt(MIN_N, MAX_N, "N");
  inf.readEoln();
  for (int i = 0; i < n; i++) {
    if (i) inf.readSpace();
    inf.readInt(MIN_Y, MAX_Y, "Y_i");
  }
  inf.readEoln();
  inf.readEof();
}

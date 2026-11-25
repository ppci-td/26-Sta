#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");
  int MIN_D = getVar<int>("D.min");
  int MAX_D = getVar<int>("D.max");

  int n = inf.readInt(MIN_N, MAX_N, "N");
  inf.readEoln();
  for (int i = 0; i < n; i++) {
    int l = inf.readInt(MIN_D, MAX_D, "L_i");
    inf.readSpace();
    int r = inf.readInt(MIN_D, MAX_D, "R_i");
    inf.readEoln();
    ensuref(l <= r, "L_i <= R_i violado na reserva %d: %d > %d", i + 1, l, r);
  }
  inf.readEof();
}

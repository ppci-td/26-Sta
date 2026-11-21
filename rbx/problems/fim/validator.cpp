#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");
  int MIN_T = getVar<int>("T.min"); // Read from package vars.
  int MAX_T = getVar<int>("T.max");

  int n = inf.readInt(MIN_N, MAX_N, "N");
  inf.readEoln();
  for (int i=0;i<n;i++) {
        if (i) inf.readSpace();
        inf.readInt(MIN_T, MAX_T, "T");
  }
  inf.readEoln();
  inf.readEof();
}

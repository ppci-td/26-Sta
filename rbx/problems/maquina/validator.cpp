#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_Y = getVar<int>("Y.min"); // Read from package vars.
  int MAX_Y = getVar<int>("Y.max");

  inf.readInt(MIN_Y, MAX_Y, "Y");
  inf.readEoln();
  inf.readEof();
}

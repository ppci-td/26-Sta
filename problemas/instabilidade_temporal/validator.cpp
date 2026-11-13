#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");
  int MIN_K = getVar<int>("K.min");
  int MAX_K = getVar<int>("K.max");

  inf.readInt(MIN_K, MAX_K, "K");
  inf.readEoln();
  inf.readString();
  inf.readEof();
}
#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  long long MIN_H = getVar<long long>("H.min"); // Read from package vars.
  long long MAX_H = getVar<long long>("H.max");
  int MIN_X = getVar<int>("X.min");
  int MAX_X = getVar<int>("X.max");

  inf.readLong(MIN_H, MAX_H, "H");
  inf.readEoln();
  inf.readInt(MIN_X, MAX_X, "A");
  inf.readSpace();
  inf.readInt(MIN_X, MAX_X, "B");
  inf.readSpace();
  inf.readInt(MIN_X, MAX_X, "C");
  inf.readEoln();
  inf.readEof();
}

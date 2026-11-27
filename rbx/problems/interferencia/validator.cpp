#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");

  int X = inf.readInt(MIN_N, MAX_N - MIN_N, "X");
  inf.readSpace();

  int Y = inf.readInt(MIN_N, MAX_N - MIN_N, "Y");
  inf.readSpace();

  int A = inf.readInt(0, X, "A");
  inf.readSpace();

  int B = inf.readInt(0, Y, "B");
  inf.readEoln();

  ensuref(X + Y <= MAX_N, "X + Y deve ser <= %d", MAX_N);

  ensuref(!(A == 0 && B == 0), "A anomalia nao pode estar na origem");

  ensuref(!(A == X && B == Y), "A anomalia nao pode estar no destino");

  inf.readEof();
}

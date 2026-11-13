#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min");
  int MAX_N = getVar<int>("N.max");
  int MIN_K = getVar<int>("K.min");
  int MAX_K = getVar<int>("K.max");

  inf.readInt(MIN_K, MAX_K, "K");
  inf.readEoln();
  std::string S = inf.readString();
  int N = S.size();
  ensuref(N >= MIN_N && N <= MAX_N, "Tamanho da string fora dos limites.");
  inf.readEof();
}

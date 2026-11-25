#include "rbx.h"
#include "testlib.h"
#include <string>
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");

  int N = inf.readInt(MIN_N, MAX_N, "N");
  inf.readEoln();

  string S = inf.readWord();
  ensuref(S.size() == N, "Tamnho de S diferente de N");

  for(int i = 0; i < N; i++) {
    char c = S[i];
    ensuref(c >= 'A' && c <= 'Z', "S[i] deve ser uma letra maiúscula");
  }

  inf.readEoln();
  inf.readEof();
}

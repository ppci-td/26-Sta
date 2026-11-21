#include "rbx.h"
#include "testlib.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min");
  int MAX_N = getVar<int>("N.max");
  int MIN_M = getVar<int>("M.min");
  int MAX_M = getVar<int>("M.max");
  int MIN_Q = getVar<int>("Q.min");
  int MAX_Q = getVar<int>("Q.max");

  int N = inf.readInt(MIN_N, MAX_N, "N");
  inf.readSpace();
  int M = inf.readInt(MIN_M, MAX_M, "M");
  inf.readSpace();
  int Q = inf.readInt(MIN_Q, MAX_Q, "Q");
  inf.readEoln();

  set<pair<int, int>> s;
  for(int i = 0; i < Q; i++) {
    int r = inf.readInt(1, N, "r");
    inf.readSpace();
    int c = inf.readInt(1, M, "c");

    ensuref(s.count({r, c}) == 0, "Célula (%d, %d) já foi adicionada", r, c);
    s.insert({r, c});

    inf.readEoln();
  }
  
  inf.readEof();
}

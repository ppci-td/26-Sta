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

  int K = inf.readInt(MIN_K, MAX_K, "K");
  inf.readEoln();

  string S = inf.readWord();
  inf.readEoln();

  int N = S.size();
  ensuref(N >= MIN_N && N <= MAX_N, "Tamanho da string fora dos limites.");
  char maxChar = char('A' + K - 1);
  for (char c : S) {
    ensuref(c >= 'A' && c <= maxChar, "Caractere '%c' invalido para K = %d", c, K);
  }

  inf.readEof();
}

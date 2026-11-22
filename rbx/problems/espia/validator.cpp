#include "rbx.h"
#include "testlib.h"
#include "assert.h"
// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/
//
// Validators run over the *interactor's* input file, not over what the
// solution reads from its stdin.

using namespace std;

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);
  prepareOpts(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");

  string s = inf.readString();
  assert(s.size()==4);
  for (int i=0;i<4;i++)
      assert('0' <= s[i] and s[i] <= '9');
  int senha;
  sscanf(s.c_str(), "%d", &senha);
  assert(MIN_N <= senha and senha <= MAX_N);
  //inf.readEoln();
  inf.readEof();
}

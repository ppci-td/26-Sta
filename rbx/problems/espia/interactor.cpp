#include "rbx.h"
#include "testlib.h"
// A testlib interactor. Docs:
// https://rsalesc.github.io/rbx/setters/grading/interactors/
//
// Interactors have a non-conventional stream setup:
// - inf:  reads the test input (the solution can NOT see this file);
// - ouf:  reads what the solution wrote to its stdout;
// - cout: writes to the solution's stdin;
// - tout: writes the output file (a log, useful for debugging/judges).

using namespace std;

int main(int argc, char *argv[]) {
  registerInteraction(argc, argv);

  string senha = inf.readToken();

  int MAX_Q = getVar<int>("Q.max"); // Read from package vars.

  for (int i = 0; i < MAX_Q; i++) {
    string cmd = ouf.readToken();
    if (cmd != "?")
        quitf(_wa, "linha nao comecou com ?, mas com %s", cmd.c_str());
    string chute = ouf.readToken();
    if (chute.size() != 4)
        quitf(_wa, "chute dado nao tem quatro digitos");

    for (int j=0;j<4;j++)
        if (!('0' <= chute[j] and chute[j] <= '9'))
            quitf(_wa, "chute contem caracter nao digito");

    int iguais=0;
    for (int j=0;j<4;j++)
        if (chute[j] == senha[j])
            iguais++;
    if (iguais==4) {
        cout << "*" << endl;
        quitf(_ok, "senha descoberta em %d chutes", i+1);
    }
    else
        cout << iguais << endl;
  }

  quitf(_wa, "numero maximo de chutes excedido");
}

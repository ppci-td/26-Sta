#include "rbx.h"
#include "testlib.h"
#include "assert.h"

// A testlib validator. Docs: https://rsalesc.github.io/rbx/setters/testset/

using namespace std;

vector<int> adj[1000010];
bool vis[1000010];

void dfs(int u) {
    vis[u] = true;
    for (auto w : adj[u]) if (!vis[w])
        dfs(w);
}

int main(int argc, char *argv[]) {
  registerValidation(argc, argv);

  int MIN_N = getVar<int>("N.min"); // Read from package vars.
  int MAX_N = getVar<int>("N.max");
  int MIN_A = getVar<int>("A.min"); // Read from package vars.
  int MAX_A = getVar<int>("A.max");

  int n = inf.readInt(MIN_N, MAX_N, "N");
  inf.readEoln();
  for (int i=0;i<n;i++) {
    if (i) inf.readSpace();
    inf.readInt(MIN_A, MAX_A, "A");
  }
  inf.readEoln();

  for (int i=0;i<n;i++) adj[i].clear();

  for (int i=0;i<n-1;i++) {
        int a, b;
        a = inf.readInt(1,n);
        inf.readSpace();
        b = inf.readInt(1,n);
        inf.readEoln();
        assert(a != b);
        a--; b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
  }
  inf.readEof();

  // n-1 arestas e conexo = arvore
  memset(vis,false,sizeof(vis));
  dfs(0);
  for (int i=0;i<n;i++)
      assert(vis[i]);
}

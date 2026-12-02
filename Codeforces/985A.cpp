#include <bits/stdc++.h>
#include <vector>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define CLEAR(vetor) memset(vetor, 0, sizeof vetor)
#define DEBUG(var) cout << #var << ": '" << var << "'\n"
#define REP(i, a, b) for (int i = a; i <= b; i++)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<pii> vii;
typedef vector<vi> vvi;

const int POS_INF = 1e9;
const int NEG_INF = -1e9;
const int MOD = 1e9 + 7;

unordered_map<string, int> p;

int main() {
  FASTIO;
  int n;
  string s;
  int sum = 0;
  p["Tetrahedron"] = 4;
  p["Cube"] = 6;
  p["Octahedron"] = 8;
  p["Dodecahedron"] = 12;
  p["Icosahedron"] = 20;
  cin >> n;
  REP(i, 0, n - 1) {
    cin >> s;
    sum += p[s];
  }
  cout << sum << ENDL;

  return 0;
}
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

int main() {
  int n, m, d = 0;
  cin >> n >> m;
  vector<char> b(n, '-');
  REP(i, 0, n - 1) {
    if (m) {
      b[i] = 'B';
      i++;
      m--;
    } else
      break;
  }
  if (!(n % 2) && m && b[n - 1] != 'B') {
    b[n - 1] = 'B';
    m--;
  }
  if (m) {
    REP(i, 1, n - 1) {
      if (m && b[i] != 'B') {
        b[i] = 'B';
        i++;
        m--;
      } else
        break;
    }
  }

  for (int i = 0; i < n - 1; i++) {
    if (b[i] == 'B' && b[i + 1] == 'B')
      d++;
  }
  cout << d << "\n";

  for (int i = 0; i < n - 1; i++) {
    cout << b[i];
    if (b[i] == 'B' && b[i + 1] == 'B')
      cout << '|';
  }
  cout << b[n - 1] << "\n";
  return 0;
}
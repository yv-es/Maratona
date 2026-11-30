#include <bits/stdc++.h>
#include <deque>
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

deque<int> d;

int main() {
  FASTIO;
  int n, c;
  int sc = 0, sd = 0;
  cin >> n;
  REP(i, 0, n - 1) {
    cin >> c;
    d.push_back(c);
  }
  bool jogada = false;
  while (n > 0) {
    if (jogada) { 
      if (d.back() > d.front()) {
        sd += d.back();
        d.pop_back();
      } else {
        sd += d.front();
        d.pop_front();
      }
    } else {
      if (d.back() > d.front()) {
        sc += d.back();
        d.pop_back();
      } else {
        sc += d.front();
        d.pop_front();
      }
    }
    n--;
    jogada = !jogada;
  }
  cout << sc << " " << sd << ENDL;
  return 0;
}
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
  FASTIO;
  int n;
  cin >> n;
  REP(i, 0, n - 1) {
    string t;
    int tam;
    cin >> tam >> t;
    int r = tam - 1;
    int l = 0;
    int cont = 0;
    // cout << t[l] << t[r];
    while ((t[l] == '0' && t[r] == '1') || (t[r] == '0' && t[l] == '1')) {
      if (r <= l) break;
      cont += 2;
      l++;
      r--;
    }
    cout << tam - cont << ENDL;
  }
  return 0;
}
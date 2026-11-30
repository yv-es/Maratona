#include <bits/stdc++.h>
#include <cmath>
#include <iterator>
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
  vi v;
  cin >> n;
  REP(i, 0, n - 1) v.push_back(i + 1);
  int l = n/2 - 1;
  int r = n/2;

  // cout << " " << v[l] << " " << v[r];
  // REP(i, 0, n-1) cout << v[i] << " ";

  // cout << ENDL;
  REP(i, 0, (n-1)/2) {
      if (r < n)
        cout << v[r] << " ";
      if (l >= 0)
        cout << v[l] << " ";
      r++;
      l--;
  }
  cout << ENDL;
  return 0;
}
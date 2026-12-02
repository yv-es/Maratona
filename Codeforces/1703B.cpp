#include <bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for (int i = (int)a; i <= (int)b; i++)
#define IREP(i, a, b) for (int i = (int)a; i >= (int)b; i--)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<vi> vvi;
typedef vector<vii> vvii;

const int POS_INF = 1e9;
const int NEG_INF = -1e9;
const ll POS_LLINF = 4e18;
const ll NEG_LLINF = -4e18;
const double ERR = 1e-9;
const int MOD = 1e9 + 7;

int main() {
  FASTIO;
  int t, n;
  cin >> t;
  REP(i, 0, t - 1) {
	map<char, int> v; 
    // vi v(26, 0);
    cin >> n;
	string s;
	cin >> s;
	int soma = 0;
	REP(j, 0, s.size()-1){
		v[s[j]]++;
		// if(v[s[j] - 'A'] == 0) soma+=2;
		// else soma++;
		// v[s[j] - 'A'] = 1;
	} 
	for(auto b: v) {
		soma+=b.second+1;
	}
	cout << soma << ENDL;
  }

  return 0;
}

#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=(int)a; i<=(int)b; i++)
#define IREP(i, a, b) for(int i=(int)a; i>=(int)b; i--)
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
const int MOD = 1e9+7;

int main () {
	FASTIO;
	int n, m, a;
	cin >> n;
	REP(i, 0, n-1){
		bool f = false;
		cin >> m;
		REP(j, 0, m-1){
			cin >> a;
			if(j == 0 && a == 1) f = true;
		}
		cout << (f ? "YES" : "NO")<< ENDL;
	}
	

	return 0;
}

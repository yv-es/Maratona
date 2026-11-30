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
typedef vector<vi>vvi ;

const int POS_INF = 1e9;
const int NEG_INF = -1e9;
const int MOD = 1e9 + 7;


int main() {
  FASTIO;
  int c;
  cin >> c;
  string b;
  int n;
  REP(i, 0, c-1){
    int zeroP = 0;
    int zero = 0;
    int um = 0;
    int umP = 0;
    int cont = 0;
    int cont2 = 0;
    cin >> n;
    cin >> b;
    REP(j, 0, b.size()-1){
      if(b[j] == '0' && (j == 0 || j == b.size()-1)) zeroP++;
      else if (b[j] == '1' && (j == 0 || j == b.size()-1)) umP++;
      if(b[j] == '0') zero++;
      else if(b[j] == '1') um++;
    }
    if(b.size() % 2 != 0) 
    {
      cout << "NO" << ENDL;
      continue;
    }
    REP(j, 0, b.size()-1){
      if(b[j] == '1' && b[j+1] == '0') cont++;
      if(b[j] == '0' && b[j+1] == '1') cont2++;
    }
    //  cout << i << ":"<< cont << ENDL;
    if(cont2 == n/2 || cont2 == n/2) cout << "NO" << ENDL;
    else 
    {
      if(zeroP == 1 && um == b.size()-1 || umP == 1 && zero == b.size()-1) cout << "NO" << ENDL;
      else cout << "YES" << ENDL;
    }
  }
  return 0;
}
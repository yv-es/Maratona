#include <bits/stdc++.h>
#include <cctype>
#include <ios>
#include <iostream>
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
  int t;
  string s;
  cin >> t;
  REP(i, 0, t-1){
    cin >> s;
    // REP(j, 0, s.size()-1) s[j] = toupper(s[j]);
    transform(s.begin(), s.end(), s.begin(), ::toupper);
    cout << (s == "YES" ? "YES" : "NO") << ENDL;
  }
  


  return 0;
}
#include <bits/stdc++.h>
#include <cmath>
#include <iostream>
 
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
 
const int POS_INF = 1e9;
const int NEG_INF = -1e9;
const int MOD = 1e9 + 7;
 
struct Circulo {
  ll x, y, r;
} typedef circulo;
 
vector<circulo> c;
 
bool ok(int i, ll x, ll y) {
    ll px = x - c[i].x;
    ll py = y - c[i].y;
    ll result = (px * px) + (py * py);
    return result <= c[i].r * c[i].r;
}
 
int main() {
  FASTIO;
  int n, j, flag = 0;
  ll xc, yc, rc;
  // vector<dardos> d;
  cin >> n >> j;
  // cout << n << j << ENDL;
  REP(i, 0, n - 1) {
    cin >> xc >> yc >> rc;
    c.push_back({xc, yc, rc});
    // cout << i << ENDL;
  }
  REP(k, 0, j - 1) {
    cin >> xc >> yc;
    flag = 0;
    int left, right, middle;
    left = 0;
    right = c.size();
    middle = (left + right) * 0.5;
    while (left != right) {
      if (ok(middle, xc, yc)) {
        left = middle+1;
        flag = middle+1;
      } else
        right = middle;
      middle = (left + right) * 0.5;
    }
    // ll px = xc - c[0].x;
    // ll py = yc - c[0].y;
    // ll result = (px * px) + (py * py);
    // if (result > c[0].r * c[0].r) {
    //   cout << flag << ENDL;
    //   continue;
    // }
    // for (int i = n - 1; i >= 0; i--) {
    //   ll px = xc - c[i].x;
    //   ll py = yc - c[i].y;
    //   ll result = (px * px) + (py * py);
    //   // ll  result = (xc - c[i].x) * (xc - c[i].x) + (yc - c[i].y) * (yc -
    //   // c[i].y);
    //   if (result <= c[i].r * c[i].r) {
    //     flag = i + 1;
    //     break;
    //   }
    // }
    cout << flag << ENDL;
    // d[j].x = xc;
    // d[j].y = yc;
  }
 
  return 0;
}
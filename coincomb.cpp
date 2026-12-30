#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  int n, x;
  cin >> n >> x;

  vector<ll> dp(x + 1, 1);
  vector<ll> cns(n + 1, 1);

  for (int j = 1; j <= n; j++) {
    cin >> cns[j];
  }

  ll m = 1e9 + 7;

  for (int i = 1; i <= x; i++) {
    ll mx = 0;
    for (int j = 1; j <= n; j++) {
      if (i >= cns[j])
        mx = ((mx % m) + (dp[i - cns[j]] % m)) % m;
    }
    dp[i] = mx;
    // cout << dp[i] << " ";
  }

  cout << dp[x];
}

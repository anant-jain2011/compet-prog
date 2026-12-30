#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  int n;
  cin >> n;

  vector<ll> dp(n + 1, 1);
  ll m = 1e9 + 7;

  for (int i = 1; i <= n; i++) {
    ll mx = 0;
    for (int j = 1; j <= 6; j++) {
      // if (i % j == 0) {
      //   dp[i] = i / j;
      //   continue;
      // }
      if (i >= j)
        mx = ((mx % m) + (dp[i - j] % m)) % m;
    }
    dp[i] = mx;
  }

  cout << dp[n];
}

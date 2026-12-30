#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  int n, x;
  cin >> n >> x;

  vector<ll> dp(x + 1, 0);
  vector<ll> cns(n + 1, 1);

  for (int j = 1; j <= n; j++) {
    cin >> cns[j];
  }

  // ll m = 1e9 + 7;

  for (int i = 1; i <= x; i++) {
    ll mi = 10e6;
    for (int j = 1; j <= n; j++) {
      // if (i % cns[j] == 0) {
      //   cout << "hua hua" << " ";
      //   dp[i] = i / cns[j];
      //   break;
      // }
      if (i >= cns[j])
        mi = min(dp[i - cns[j]] + 1, mi);
    }
    dp[i] = mi; 
    // cout << dp[i] << " ";
  }

  if(dp[x] > x) {
    cout << -1;
    return 0;
  }

  cout << dp[x];
}

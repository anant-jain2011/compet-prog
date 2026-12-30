#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  int n;
  cin >> n;

  vector<pair<pair<int, int>, int>> arr(n);
  vector<long long> dp(n);

  for (int i = 0; i < n; i++) {
    cin >> arr[i].first.second;
    cin >> arr[i].first.first;
    cin >> arr[i].second;
  }

  sort(arr.begin(), arr.end());
  // dp[0] = arr[0].second;

  int i = 0;

  cout << "dp[i] et st lb" << endl;

  ll ans = 0;

  for (auto sss : arr) {
    auto a = sss.first;
    int lb = upper_bound(arr.begin(), arr.begin() + i,
                         make_pair(make_pair(a.second, INT_MAX), INT_MAX)) -
             arr.begin() - 1;
    ll res = sss.second;
    if (lb >= 0) {
      while (arr[lb].first.first >= sss.first.second && lb >= 0) {
        lb--;
      }
      res += dp[lb];
      // cout << dp[lb] << " ";
    }
    dp[i] = max(i > 0 ? dp[i - 1] : 0, res);
    ans = max(ans, res);
    cout << dp[i] << " " << a.first << " " << a.second << " " << lb << endl;
    i++;
  }

  cout << ans;

  return 0;
}

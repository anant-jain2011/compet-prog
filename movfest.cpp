#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  int n;
  cin >> n;

  vector<pair<int, int>> arr(n);
  vector<long long> dp(n + 1, 1);

  for (int i = 0; i < n; i++) {
    cin >> arr[i].second;
    cin >> arr[i].first;
  }

  sort(arr.begin(), arr.end());

  int i = 1;

  // cout << "dp[i] et st lb" << endl;
  
  for (auto a : arr) {
    int lb =
        upper_bound(arr.begin(), arr.end(), make_pair(a.second, INT_MAX)) -
        arr.begin();
    ll res = 0;
    if (lb > 0) {
      res = dp[lb] + 1;
    }
    dp[i] = max(dp[i - 1], res);
    // cout << dp[i] << " " << a.first << " " << a.second << " " << lb << endl;
    i++;
  }

  cout << dp[n];

  return 0;
}

#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  int n;
  cin >> n;

  vector<pair<int, bool>> arr(2 * n);
  ll c = 0, res = 0;

  for (int i = 0; i < n * 2; i += 2) {
    cin >> arr[i].first;
    cin >> arr[i + 1].first;
    arr[i].second = false;
    arr[i + 1].second = true;
  }

  sort(arr.begin(), arr.end());

  for (auto a : arr) {
    if (!a.second)
      c++;
    else
      c--;

    res = max(c, res);
  }

  cout << res;

  return 0;
}

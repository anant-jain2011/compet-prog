#include <bits/stdc++.h>
#include <vector>

using namespace std;
using ll = long long;

int main() {
  int t;
  cin >> t;

  for (int tt = 0; tt < t; tt++) {
    int n, m;
    cin >> n >> m;
    bool cm = true;
    vector<pair<int, string>> arr(n);

    for (int i = 0; i < n; i++) {
      string str;
      cin >> str;
      arr[i].second = str;
      for (char s : str) {
        if (s == '#') {
          arr[i].first++;
        }
      }
    }

    sort(arr.begin(), arr.end());

    for (int i = 0; i < n - 1; i++) {
      for (int j = 0; j < m; j++) {
        if (arr[i].first == 0)
          continue;
        if (arr[i].second[j] == '#' && arr[i + 1].second[j] == '.') {
          cm = false;
          break;
        }
        // cout << arr[i].second;
      }
      if (!cm)
        break;

      // cout << arr[i].first;
    }

    cout << (cm ? "yes" : "no") << '\n';
  }

  return 0;
}

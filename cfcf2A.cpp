#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  int t;
  cin >> t;

  for (int tt = 0; tt < t; tt++) {
    int n, q;
    cin >> n >> q;
    int m = n;
    ll res = 0, b = 0;
    vector<int> arr(n);

    while (m--) {
      cin >> arr[n - m - 1];
    }

    while (q--) {
      int c;
      cin >> c;
      if (c == 1) {
        int d, e;
        cin >> d >> e;
        arr[d - 1] = e;
      } else {
        int d;
        cin >> d;
        bool ff = false;
        for (int i = 0; i < n - 1; i++) {
          if (min(arr[i], arr[i + 1]) <= d && d <= max(arr[i], arr[i + 1])) {
            cout << i + 1 << '\n';
            ff = true;
            break;
          }
        }
        if (!ff) {
          cout << -1 << '\n';
        }
      }
    }
  }

  return 0;
}

#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  int t;
  cin >> t;

  for (int tt = 0; tt < t; tt++) {
    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;

    ll res = 0, c = 0;

    while (c < k) {
      if (a >= l && a <= r) {
        res = r + 1;
        a = res;
      } else {
        res = a;
      }
      a += d;
      c++;
    }

    cout << res << '\n';
  }

  return 0;
}

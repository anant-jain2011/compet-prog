#include <bits/stdc++.h>
using namespace std;

int main() {
  // freopen("bcount.in", "r", stdin);
  // freopen("bcount.out", "w", stdout);
  int n, q;
  cin >> n >> q;

  vector<int> pa(n + 5), pb(n + 5), pc(n + 5);
  int a = 0, b = 0, c = 0;

  for (int i = 1; i <= n; i++) {
    int bd;
    cin >> bd;
    switch (bd) {
    case 1:
      a++;
      break;
    case 2:
      b++;
      break;
    case 3:
      c++;
    }

    pa[i] = a;
    pb[i] = b;
    pc[i] = c;
  }

  for (int i = 0; i < q; i++) {
    int j, k;
    cin >> j >> k;

    cout << pa[k] - pa[j - 1] << " " << pb[k] - pb[j - 1] << " "
         << pc[k] - pc[j - 1] << "\n";
  }
  return 0;
}

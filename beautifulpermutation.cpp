#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  ll n;
  cin >> n;

  ll i = 2;

  if (n == 1) {
    cout << 1;
    return 0;
  }

  if (n < 4) {
    cout << "NO SOLUTION";
    return 0;
  }

  while (i <= n) {
    cout << i << " ";
    i += 2;
  }

  i = 1;

  while (i <= n) {
    cout << i << " ";
    i += 2;
  }
}

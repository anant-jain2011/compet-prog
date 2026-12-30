#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  ll n;
  cin >> n;

  while (n--) {
    ll a, b;
    cin >> a >> b;

    ll dig = b * (b - 1) + 1;

    // if (b % 2) {
    //   cout << dig - a + b;
    // } else {
    //   cout << dig + a - b;
    // }

    cout  << dig << '\n';
  }
}

#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  ll n;
  cin >> n;
  ll sum = n * (n + 1) / 2;
  while (--n) {
    int a;
    cin >> a;
    sum -= a;
  }
  cout << sum;
}

#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  ll n;
  cin >> n;
  vector<ll> arr(n);
  ll sum = 0;
  cin >> arr[0];
  int i = 1;
  while (i < n) {
    cin >> arr[i];
    if (arr[i] < arr[i - 1]) {
      sum += arr[i - 1] - arr[i];
      arr[i] = arr[i - 1];
    }
    i++;
  }
  cout << sum;
}

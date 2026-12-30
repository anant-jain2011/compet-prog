#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  int t;
  cin >> t;

  for (int tt = 0; tt < t; tt++) {
    int n;
    cin >> n;

    vector<int> arr(n + 1);

    for (int i = 1; i <= n; i++) {
      cin >> arr[i];
    }

    int i = 1, j = n - 1, c = 0;

    while (i < n) {
      int k = n;
      for (int p = k; p > j; p--) {
        ll sum = arr[i] + arr[j];
        if (sum == arr[p]) {
          arr.erase(arr.begin() + j + 1);
          n--;
          k--;
          c++;
        } else if (sum < arr[p]) {
          k--;
        }
      }

      j--;
      if (j == i) {
        i++;
        j = n - 1;
        k = n;
      }
    }

    cout << c << '\n';
  }
}

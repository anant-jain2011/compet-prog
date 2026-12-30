#include <vector>
#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;

  for (int v = 0; v < t; v++) {
    int n;
    cin >> n;

    vector<pair<int, int>> arr(n);

    for (int i = 0; i < n; i++) {
      int a;
      cin >> a;

      arr[i] = {a, i};
    }
    
    sort(arr.rbegin(), arr.rend());

    long long j = 0, c = 0;
    
    for (int i = 0; i < n; i++) {
        int d = abs(j - arr[i].second);
        // cout << d << " ";
        c += (long long)d;
        j = arr[i].second;
    }

    cout << c << '\n';
  }

  return 0;
}

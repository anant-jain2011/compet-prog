#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> arr;
  for (int i = 0; i < n; i++) {
    int a;
    cin >> a;
    arr.push_back(a);
  }
  sort(arr.begin(), arr.end());
  int mx = 0;
  arr.push_back(999999999);
  int c = 0;
  for (auto a : arr) {
      cout << *(&a + 1);
      int aa = *(&a + 1) <= 5;
      cout << aa;
    if (a && *(&a + 1) - a <= 5) {
        c++;
    } else {
        mx = max(c, mx);
        c = 0;
    }
  }
  cout << mx;
  return 0;
}

#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  string str;
  cin >> str;
  str += " ";
  ll res = 1, c = 1;
  for (char& a : str) {
    if (a == ' ')
      break;
    auto b = &a;
    if (a == *(b + 1))
      c++;
    else {
      res = max(res, c);
      c = 1;
    }
  }
  cout << res;
}

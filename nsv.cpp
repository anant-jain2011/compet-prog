#include <bits/stdc++.h>
#include <climits>
#include <unordered_map>
#include <vector>

using namespace std;
using ll = long long;

int main() {
  int n;
  cin >> n;

  vector<int> arr(n + 5, INT_MAX);

  for (int i = 1; i <= n; i++) {
    cin >> arr[i];
  }

  stack<int> st;
  unordered_map<int, int> hm;

  for (int i = n; i > 0; i--) {
    while (!st.empty()) {
        if(arr[i] < arr[st.top()]) {
            hm[st.top()] = i;
            st.pop();
        } else break;
    }
    st.push(i);
  }

  for (int i = 1; i <= n; i++) {
    cout << hm[i] << " ";
  }

  return 0;
}

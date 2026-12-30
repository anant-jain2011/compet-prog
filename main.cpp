#include <algorithm>
#include <fstream>
#include <iostream>
#include <ostream>
#include <set>
#include <vector>

using namespace std;

int main() {
  long long m;
  cin >> m;
  // fstream outfile("output.txt");

  for (long long i = 0; i < m; i++) {
    vector<long long> arr;
    long long p, k, n;
    long long c = 0;
    cin >> n;
    cin >> k;
    cin >> p;

    for (long long i = 0; i < n; i++) {
      long long a;
      cin >> a;
      arr.push_back(a);
    }

    sort(arr.rbegin(), arr.rend());

    long long psum = 0;
    for (long long j = 0; j < k; j++) {
      psum += arr[j];
    }

    for (long long i = 0; i < n;) {
      long long a = psum;

      if (i && i + k <= n) {
        a += arr[i + k - 1] - arr[i - 1];
      }

      if (a > p) {
        c += arr[i];
        i++;
      } else {
        c += p;
        i += k;
      }
    }

    cout << c << endl;
  }
  return 0;
}

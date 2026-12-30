#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k, b;

    cin >> n >> m >> k >> b;

    vector<pair<int, int>> arr(n);
    vector<int> et(n);

    for (int i = 1; i <= n; i++) {
        cin >> arr[i].first >> arr[i].second;
    }

    

    for (int i = 0; i < n; i++) {
        int fd = min(arr[i].first, arr[i].second) - mean;
        int rd = mean - max(arr[i].first, arr[i].second);
        int bt = abs(arr[i].first - arr[i].second) + b;
        int lt = abs(arr[i].first - arr[i].second) + 1 + (fd > 0 ? 2 * fd : 0) + (rd > 0 ? 2 * rd : 0);
        et[i] = lt - bt;
        // cout << et[i] << " ";
    }
    
    long long high = n, low = 1;

    sort(et.begin(), et.end());

    cout << et[m - 1];
}
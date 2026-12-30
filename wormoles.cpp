#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, v, w;
    cin >> n >> v >> w;

    vector < pair < int, int > > cts(n);
    vector < int > vs(v), ws(w);

    for (int i = 0; i < n; i++) {
        cin >> cts[i].first >> cts[i].second;
    }

    for (int i = 0; i < v; i++) {
        cin >> vs[i];
    }

    for (int i = 0; i < w; i++) {
        cin >> ws[i];
    }

    sort(cts.begin(), cts.end());
    sort(vs.begin(), vs.end());
    sort(ws.begin(), ws.end());

    int mini = 1e9;
    int prevI = 0;

    for (pair < int, int > a: cts) {
        // cout << a.first << "<->" << a.second << '\n';
        
        int d1 = 1e9, d2 = 1e9;
        auto x = upper_bound(vs.begin() + prevI, vs.end(), a.first);

        if (x == vs.begin()) {
            continue;
        }

        prevI = x - vs.begin();

        --x;

        d1 = min(d1, a.first - * x);

        auto y = lower_bound(ws.begin(), ws.end(), a.second);

        if (y == ws.end()) {
            continue;
        }

        d2 = min(d2, *y - a.second);

        // cout << d1 << " " << d2 << '\n';

        mini = min(mini, d2 + a.second + d1 - a.first + 1);
    }

    cout << mini;
}
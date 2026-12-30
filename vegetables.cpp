#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Crop {
    ll gain;
    ll count;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    if (!(cin >> n >> q)) return 0;

    vector<ll> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    ll total_water = 0;
    vector<Crop> crops(n);
    for (int i = 0; i < n; i++) {
        total_water += a[i] * b[i];
        crops[i] = {max(a[i], b[i]), min(a[i], b[i])};
    }

    sort(crops.begin(), crops.end(), [](const Crop& x, const Crop& y) {
        return x.gain > y.gain;
    });

    vector<ll> pref_ops(n + 1, 0), pref_saved(n + 1, 0);
    for (int i = 0; i < n; i++) {
        pref_ops[i + 1] = pref_ops[i] + crops[i].count;
        pref_saved[i + 1] = pref_saved[i] + crops[i].count * crops[i].gain;
    }

    while (q--) {
        ll x;
        cin >> x;
        if (x >= pref_ops[n]) {
            cout << 0 << '\n';
        } else {
            int idx = int(upper_bound(pref_ops.begin(), pref_ops.end(), x) - pref_ops.begin()) - 1;
            ll rem = x - pref_ops[idx];
            ll saved = pref_saved[idx] + rem * crops[idx].gain;
            cout << (total_water - saved) << '\n';
        }
    }
    return 0;
}
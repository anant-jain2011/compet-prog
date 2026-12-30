#include <bits/stdc++.h>
#include <climits>
#include <cstdint>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;

    cin >> n >> m;

    vector < vector < int >> mat(n + 1, vector < int > (n + 1));
    vector < vector < int >> smat(n + 1, vector < int > (n + 1, -1001));
    vector < vector < int >> dp(n + 1, vector < int > (n + 1, INT_MIN));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> mat[i][j];
        }
    }
    dp[1][1] = mat[1][1];

    for (int h = 1; h <= m; h++) {
        int s, a, b;
        cin >> a >> b >> s;

        int is = (a - s) > 0 ? (a - s) : 1;
        int ie = (a + s) < n ? (a + s) : n;

        for (int i = is; i <= ie; i++) {
            // int js = (b - 1) > 0 ? 1 : b - 1;
            // int je = b;

            for (int j = 1; j <= n; j++) {
                if ((abs(i - a) + abs(j - b)) <= s) {
                    smat[i][j] = mat[i][j];
                }
            }
        }
    }

    if(smat[1][1] < -1000) {
        cout << "NO";
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if(j == 1 && i == 1) continue;
            int uc = dp[i - 1][j], lc = dp[i][j - 1];

            if(uc == INT_MIN && lc == INT_MIN || smat[i][j] == -1001) {
                dp[i][j] = INT_MIN;
                continue;
            }

            dp[i][j] = smat[i][j] + max(uc, lc);
            // cout << " " << dp[i][j] << " ";
        }
        // cout << '\n';
    }

    if (dp[n][n] != INT_MIN) {
        cout << "YES" << '\n' << dp[n][n];
    } else {
        cout << "NO";
    }
}
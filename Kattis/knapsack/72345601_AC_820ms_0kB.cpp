#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, w;
    while (cin >> w >> n) {
        vector < int > wt(n + 1), val(n + 1);
        for (int i = 1; i <= n; i++) {
            cin >> val[i] >> wt[i];
        }
        vector < vector < int > > dp(n + 1, vector < int > (w + 1, -1));
        dp[1][0] = 0;
        if (wt[1] <= w) {
            dp[1][wt[1]] = val[1];
        }
        for (int i = 2; i <= n; i++) {
            for (int j = 0; j <= w; j++) {
                dp[i][j] = dp[i - 1][j];
                if (j - wt[i] >= 0) {
                    int chk = dp[i - 1][j - wt[i]];
                    if (chk != -1) {
                        if (chk + val[i] > dp[i][j]) {
                            dp[i][j] = chk + val[i];
                        }
                    }
                }
            }
        }
        int idx = -1, mx = INT_MIN;
        for (int j = 0; j <= w; j++) {
            if (dp[n][j] > mx) {
                mx = dp[n][j];
                idx = j;
            }
        }
        vector < int > selected;
        for (int i = n - 1; i >= 1; i--) {
            if (dp[i][idx] != dp[i + 1][idx]) {
                selected.push_back(i + 1);
                idx = idx - wt[i + 1];
            }
        }
        if (idx != 0) {
            selected.push_back(1);
        }
        reverse(selected.begin(), selected.end());
        cout << selected.size() << endl;
        for (auto x: selected) {
            cout << x - 1 << " ";
        }
        cout << endl;
    }
}

signed main() {
    FAST_IO;

    int t = 1;
    // cin >> t;

    for (int i = 1; i <= t; i++) {
        // cout << "#Case: " << i << ": " << endl;
        solve();
    }

    return 0;
}
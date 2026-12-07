#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int run[1005][1005], dp[1005][1005], e[1005][1005];

void solve() {
    int k;
    while (cin >> k) {
        if (k == 0) {
            break;
        }
        string a, b;
        cin >> a >> b;
        int n, m;
        n = a.length(), m = b.length();
        for (int j = m; j >= 0; j--) {
            for (int i = n; i >= 0; i--) {
                run[i][j] = 0;
                dp[i][j] = 0;
                e[i][j] = 0;
            }
        }
        for (int j = m - 1; j >= 0; j--) {
            for (int i = n - 1; i >= 0; i--) {
                if (a[i] == b[j]) {
                    run[i][j] = 1 + run[i + 1][j + 1];
                }
            }
        }
        for (int j = m - 1; j >= 0; j--) {
            for (int i = n - 1; i >= 0; i--) {
                if (run[i][j] >= k) {
                    e[i][j] = max(e[i][j], dp[i + k][j + k] + k);
                    if (run[i][j] > k) {
                        e[i][j] = max(e[i][j], e[i + 1][j + 1] + 1);
                    }
                }
                dp[i][j] = max({dp[i + 1][j], dp[i][j + 1], e[i][j]});
            }
        }
        cout << dp[0][0] << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " ";
        solve();
    }
    return 0;
}
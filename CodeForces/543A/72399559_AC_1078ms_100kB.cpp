#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m, b, mod;
    cin >> n >> m >> b >> mod;
    vector < int > bug(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> bug[i];
    }
    vector < vector < int > > dp(m + 1, vector < int > (b + 1));
    dp[0][0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            for (int k = bug[i]; k <= b; k++) {
                dp[j][k] += dp[j - 1][k - bug[i]];
                dp[j][k] %= mod;
            }
        }
    }
    int ans = 0;
    for (int k = 0; k <= b; k++) {
        ans += dp[m][k];
        ans %= mod;
    }
    cout << ans << endl;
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
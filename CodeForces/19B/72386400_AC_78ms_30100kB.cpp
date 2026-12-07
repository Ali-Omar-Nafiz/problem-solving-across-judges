#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > price, tmm;
vector < vector < int > > dp;

void solve() {
    int n;
    cin >> n;
    price.assign(n + 1, 0);
    tmm.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> tmm[i] >> price[i];
        tmm[i]++;
    }
    dp.assign(n + 1, vector < int >(n + 1, LLONG_MAX));
    dp[0][0] = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= n; j++) {
            dp[i][j] = dp[i - 1][j];
            if (j - tmm[i] >= 0 && dp[i - 1][j - tmm[i]] != LLONG_MAX) {
                dp[i][j] = min(dp[i][j], dp[i - 1][j - tmm[i]] + price[i]);
            }
            if (j <= tmm[i]) {
                dp[i][j] = min(dp[i][j], price[i]);
            }
        }
    }
    cout << dp[n][n] << endl;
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
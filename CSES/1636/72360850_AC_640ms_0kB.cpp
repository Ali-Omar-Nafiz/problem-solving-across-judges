#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
// #define int long long

vector < int > coins;
vector < vector < int > > dp;

void solve() {
    int n, v;
    cin >> n >> v;
    coins.assign(n, 0);
    dp.assign(n, vector < int > (v + 1, 0));
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }
    for (int i = 0; i < n; i++) {
        dp[i][0] = 1;
    }
    for (int j = 0; j <= v; j++) {
        if (j - coins[0] >= 0) {
            dp[0][j] += dp[0][j - coins[0]];
            dp[0][j] %= MOD;
        }
    }
    for (int i = 1; i < n; i++) {
        for (int j = 1; j <= v; j++) {
            dp[i][j] += dp[i - 1][j];
            if (j - coins[i] >= 0) {
                dp[i][j] += dp[i][j - coins[i]];
            }
            dp[i][j] %= MOD;
        }
    }
    cout << dp[n - 1][v] << endl;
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
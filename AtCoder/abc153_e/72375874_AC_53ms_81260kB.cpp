#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > health, point;
vector < vector < int > > dp;

void solve() {
    int h, n;
    cin >> h >> n;
    health.assign(n + 1, 0);
    point.assign(n + 1, 0);
    dp.assign(n + 1, vector < int > (h + 1, INT_MAX));
    for (int i = 1; i <= n; i++) {
        cin >> health[i] >> point[i];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= h; j++) {
            dp[i][j] = dp[i - 1][j];
            if (j - health[i] >= 1) {
                dp[i][j] = min(dp[i][j], dp[i][j - health[i]] + point[i]);
            } else {
                dp[i][j] = min(dp[i][j], point[i]);
            }
        }
    }
    cout << dp[n][h] << endl;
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
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > coins;
vector < int > dp;

void solve() {
    int n, v;
    cin >> n >> v;
    coins.assign(n, 0);
    dp.assign(v + 1, -1);
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }
    dp[0] = 0;
    for (int i = 1; i <= v; i++) {
        int ans = INT_MAX;
        for (int j = 0; j < coins.size(); j++) {
            if ((i - coins[j] < 0) || (dp[i - coins[j]] == -1)) {
                continue;
            }
            int cur = 1 + dp[i - coins[j]];
            ans = min(ans, cur);
        }
        dp[i] = (ans == INT_MAX ? -1 : ans);
    }
    cout << dp[v] << endl;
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
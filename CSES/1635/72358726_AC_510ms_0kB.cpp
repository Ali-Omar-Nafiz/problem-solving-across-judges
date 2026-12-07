#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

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
    dp[0] = 1;
    for (int i = 1; i <= v; i++) {
        int ans = 0;
        for (int j = 0; j < coins.size(); j++) {
            if ((i - coins[j] < 0) || (dp[i - coins[j]] == -1)) {
                continue;
            }
            ans += (dp[i - coins[j]]);
            ans %= MOD;
        }
        dp[i] = ans;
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
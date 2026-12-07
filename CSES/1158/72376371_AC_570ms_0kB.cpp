#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
// #define int long long   

vector < int > price, page;
vector < vector < int > > dp;

void solve() {
    int n, x;
    cin >> n >> x;
    price.assign(n + 1, 0);
    page.assign(n + 1, 0);
    dp.assign(n + 1, vector < int > (x + 1, 0));
    for (int i = 1; i <= n; i++) {
        cin >> price[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> page[i];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= x; j++) {
            dp[i][j] = dp[i - 1][j];
            if (j - price[i] == 0) {
                dp[i][j] = max(dp[i][j], page[i]);
            } else if ((j - price[i] > 0) && (dp[i - 1][j - price[i]] != 0)) {
                dp[i][j] = max(dp[i][j], dp[i - 1][j - price[i]] + page[i]);
            }
        }
    }
    int ans = INT_MIN;
    for (int j = 0; j < dp[n].size(); j++) {
        ans = max(ans, dp[n][j]);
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
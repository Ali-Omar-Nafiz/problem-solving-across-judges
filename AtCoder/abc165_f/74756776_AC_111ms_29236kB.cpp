#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector < int > val;
vector < vector < int > > adj;
vector < int > ans, vis, dp;

void dfs(int par) {
    vis[par] = true;
    int j = lower_bound(dp.begin(), dp.end(), val[par]) - dp.begin();
    int old = dp[j];
    dp[j] = val[par];
    ans[par] = lower_bound(dp.begin(), dp.end(), INT_MAX) - dp.begin() - 1;
    for (auto v: adj[par]) {
        if (!vis[v]) {
            dfs(v);
        }
    }
    dp[j] = old;
}

void solve() {
    cin >> n;
    val.assign(n + 1, 0);
    adj.assign(n + 1, {});
    ans.assign(n + 1, 1);
    vis.assign(n + 1, 0);
    dp.assign(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    for (int i = 1; i <= n; i++) {
        cin >> val[i];
    }
    for (int i = 1; i < n; i++) {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs(1);
    for (int i = 1; i <= n; i++) {
        cout << ans[i] << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}

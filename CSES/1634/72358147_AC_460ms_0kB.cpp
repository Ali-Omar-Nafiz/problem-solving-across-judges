#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > coins;
vector < int > dp;

int fun(int v) {
    if (v == 0) {
        return 0;
    }
    if (v < 0) {
        return INT_MAX;
    }
    if (dp[v] != -1) {
        return dp[v];
    }
    int ans = INT_MAX;
    for (int i = 0; i < coins.size(); i++) {
        int cur = fun(v - coins[i]);
        ans = min(ans, cur);
    }
    if (ans != INT_MAX) {
        ans++;
    }
    dp[v] = ans;
    return dp[v];
}

void solve() {
    int n, v;
    cin >> n >> v;
    coins.assign(n, 0);
    dp.assign(v + 1, -1);
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }
    int ans = fun(v);
    cout << (ans == INT_MAX ? -1 : ans) << endl;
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
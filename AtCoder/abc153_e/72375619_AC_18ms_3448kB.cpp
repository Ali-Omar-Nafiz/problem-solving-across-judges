#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > health, point;
vector < int > dp;

int fun(int h) {
    if (h <= 0) {
        return 0;
    }
    if (dp[h] != -1) {
        return dp[h];
    }
    int ans = INT_MAX;
    for (int i = 1; i < health.size(); i++) {
        int cur = fun(h - health[i]) + point[i];
        ans = min(ans, cur);
    }
    dp[h] = ans;
    return dp[h];
}

void solve() {
    int h, n;
    cin >> h >> n;
    health.assign(n + 1, 0);
    point.assign(n + 1, 0);
    dp.assign(h + 1, -1);
    for (int i = 1; i <= n; i++) {
        cin >> health[i] >> point[i];
    }
    int ans = fun(h);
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
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > v(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    vector < int > dp(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    int ans = 1;
    for (int i = 1; i <= n; i++) {
        int j = lower_bound(dp.begin(), dp.end(), v[i]) - dp.begin();
        ans = max(ans, j);
        dp[j] = v[i];
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " " << endl;
        solve();
    }
    return 0;
}
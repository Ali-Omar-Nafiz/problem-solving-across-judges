#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < pair < int, int > > v;
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        if (x >= y) {
            swap(x, y);
        }
        v.push_back({x, y});
    }
    sort(v.begin(), v.end(), [&](auto x, auto y) {
        if (x.first == y.first) {
            return x.second > y.second;
        }
        return x.first < y.first;
    });
    vector < int > chk;
    for (auto [x, y]: v) {
        chk.push_back(y);
    }
    int ans = 1;
    vector < int > dp(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    int ans1 = 1;
    for (int i = 0; i < n; i++) {
        int j = lower_bound(dp.begin(), dp.end(), chk[i]) - dp.begin();
        ans1 = max(ans1, j);
        dp[j] = chk[i];
    }
    cout << ans1 << endl;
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
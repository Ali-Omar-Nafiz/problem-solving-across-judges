#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
// #define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < int > v(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    vector < pair < int, int > > tmp;
    map < int, vector < int > > q;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        q[x].push_back(y);
        tmp.push_back({x, y});
    }
    vector < int > f(n + 1), g(n + 1);
    vector < vector < int > > l(n + 1), r(n + 1);
    vector < int > dp(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    int total = 1;
    for (int i = 1; i <= n; i++) {
        int j;
        if (q.count(i)) {
            for (auto x: q[i]) {
                j = lower_bound(dp.begin(), dp.end(), x) - dp.begin();
                l[i].push_back(j - 1);
            }
        }
        j = lower_bound(dp.begin(), dp.end(), v[i]) - dp.begin();
        f[i] = j;
        dp[j] = v[i];
        total = max(total, j);
    }
    dp.assign(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    for (int i = n; i >= 1; i--) {
        int j;
        if (q.count(i)) {
            for (auto x: q[i]) {
                j = lower_bound(dp.begin(), dp.end(), -x) - dp.begin();
                r[i].push_back(j - 1);
            }
        }
        j = lower_bound(dp.begin(), dp.end(), -v[i]) - dp.begin();
        g[i] = j;
        dp[j] = -v[i];
    }
    map < int, int > cnt;
    for (int i = 1; i <= n; i++) {
        if (f[i] + g[i] - 1 == total) {
            cnt[f[i]]++;
        }
    }
    reverse(tmp.begin(), tmp.end());
    vector < int > store;
    for (auto [x, y]: tmp) {
        int ans = l[x].back() + r[x].back() + 1;
        l[x].pop_back();
        r[x].pop_back();
        if (f[x] + g[x] - 1 == total && cnt[f[x]] == 1) {
            ans = max(ans, total - 1);
        } else {
            ans = max(ans, total);
        }
        store.push_back(ans);
    }
    reverse(store.begin(), store.end());
    for (auto x: store) {
        cout << x << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl;
        solve();
    }
    return 0;
}
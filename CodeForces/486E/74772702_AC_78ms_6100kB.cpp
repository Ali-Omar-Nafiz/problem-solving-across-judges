#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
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
    int total = 1;
    vector < int > f(n + 1), g(n + 1);
    for (int i = 1; i <= n; i++) {
        int j = lower_bound(dp.begin(), dp.end(), v[i]) - dp.begin();
        dp[j] = v[i];
        f[i] = j;
        total = max(total, j);
    }
    dp.assign(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    for (int i = n; i >= 1; i--) {
        int j = lower_bound(dp.begin(), dp.end(), -v[i]) - dp.begin();
        dp[j] = -v[i];
        g[i] = j;
    }
    map < int, int > cnt;
    for (int i = 1; i <= n; i++) {
        if (f[i] + g[i] - 1 == total) {
            cnt[f[i]]++;
        }
    }
    for (int i = 1; i <= n; i++) {
        if (f[i] + g[i] - 1 != total) {
            cout << 1;
        } else {
            if (cnt[f[i]] == 1) {
                cout << 3;
            } else {
                cout << 2;
            }
        }
    }
    cout << endl;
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
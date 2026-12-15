#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    vector < int > a(n + 1, 1), b(n + 1, 1);
    vector < int > dp(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    for (int i = 0; i < n; i++) {
        int j = lower_bound(dp.begin(), dp.end(), v[i]) - dp.begin();
        dp[j] = v[i];
        a[i + 1] = j;
    }
    dp.assign(n + 1, INT_MAX);
    dp[0] = INT_MIN;
    reverse(v.begin(), v.end());
    for (auto &x: v) {
        x *= (-1);
    }
    for (int i = 0; i < n; i++) {
        int j = lower_bound(dp.begin(), dp.end(), v[i]) - dp.begin();
        dp[j] = v[i];
        b[i + 1] = j;
    }
    reverse(b.begin() + 1, b.end());
    int mx = *max_element(a.begin(), a.end());
    vector < int > ans;
    for (int i = 1; i < a.size(); i++) {
        if (a[i] + b[i] - 1 == mx) {
            ans.push_back(i);
        }
    }
    cout << ans.size() << endl;
    for (auto x: ans) {
        cout << x << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}

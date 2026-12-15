#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n;
vector < int > v;
vector < int > dp, par, path, idx;

void retrive(int i) {
    if (i <= 0) {
        return;
    }
    path.push_back(i);
    retrive(par[i]);
}

void solve() {
    cin >> n;
    v.assign(n + 1, 0);
    par.assign(n + 1, 0);
    idx.assign(n + 1, 0);
    dp.assign(n + 1, LLONG_MAX);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    int ans = -1;
    dp[0] = LLONG_MIN;
    for (int i = 1; i <= n; i++) {
        int j = lower_bound(dp.begin(), dp.begin() + i + 1, v[i]) - dp.begin();
        if (j > 0) {
            dp[j] = v[i];
            idx[j] = i;
            ans = max(ans, j);
            par[i] = idx[j - 1];
        }
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
        if (i != t) {
            cout << endl;
        }
    }
    return 0;
}
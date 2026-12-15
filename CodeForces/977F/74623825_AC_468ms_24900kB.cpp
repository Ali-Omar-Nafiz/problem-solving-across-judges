#include <bits/stdc++.h>

using namespace std;

const int MOD = 998244353;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

map < int, int > dp, mp;

int fun(int val) {
    if (!mp.count(val)) {
        return 0;
    }
    if (dp[val] != 0) {
        return dp[val];
    }
    int ans = 1 + fun(val + 1);
    return dp[val] = ans;
}

void solve() {
    int n;
    vector < int > v;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    int ans = 1, val = v[0];
    for (int i = n - 1; i >= 0; i--) {
        mp[v[i]] = 1;
        dp[v[i]] = 0;
        if (fun(v[i]) > ans) {
            ans = fun(v[i]);
            val = v[i];
        }
    }
    cout << ans << endl;
    for (int i = 0; i < n; i++) {
        if (v[i] == val) {
            cout << (i + 1) << " ";
            val++;
        }
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " ";
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > price, tmm;
vector < vector < int > > dp;

int fun(int n, int t) {
    if (t <= 0) {
        return 0;
    }
    if (n == 0) {
        return LLONG_MAX;
    }
    if (dp[n][t] != -1) {
        return dp[n][t];
    }
    int tk = fun(n - 1, t - tmm[n]);
    if (tk != LLONG_MAX) {
        tk += price[n];
    }
    int ntk = fun(n - 1, t);
    dp[n][t] = min(tk, ntk);
    return dp[n][t];
}

void solve() {
    int n;
    cin >> n;
    price.assign(n + 1, 0);
    tmm.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> tmm[i] >> price[i];
        tmm[i]++;
    }
    dp.assign(n + 1, vector < int >(n + 1, -1));
    int ans = fun(n, n);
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
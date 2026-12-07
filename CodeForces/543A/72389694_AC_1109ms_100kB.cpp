#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > a;
vector < vector < int > > dp;

int n, m, b, MOD;

void solve() {
    cin >> n >> m >> b >> MOD;

    a.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    dp.assign(m + 1, vector < int >(b + 1, 0));
    dp[0][0] = 1 % MOD;

    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= m; j++) {
            for (int x = a[i]; x <= b; x++) {
                dp[j][x] += dp[j - 1][x - a[i]];
                dp[j][x] %= MOD;
            }
        }
    }

    int ans = 0;
    for (int x = 0; x <= b; x++) {
        ans += dp[m][x];
        ans %= MOD;
    }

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
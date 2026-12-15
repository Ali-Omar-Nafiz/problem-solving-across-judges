#include <bits/stdc++.h>

using namespace std;

const int MOD = 998244353;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n, m;
int dp[1001][12][12][12];

int add(int a, int b) {
    return ((a % MOD) + (b % MOD)) % MOD;
}

int fun(int i, int a, int b, int c) {
    if (i > n) {
        if (c != 11) {
            return 1;
        } else {
            return 0;
        }
    }
    if (dp[i][a][b][c] != -1) {
        return dp[i][a][b][c];
    }
    int cnt = 0;
    for (int j = 1; j <= m; j++) {
        if (j <= a) {
            cnt = add(cnt, fun(i + 1, j, b, c));
        } else if (j <= b) {
            cnt = add(cnt, fun(i + 1, a, j, c));
        } else if (j <= c) {
            cnt = add(cnt, fun(i + 1, a, b, j));
        }
    }
    return dp[i][a][b][c] = cnt;
}

void solve() {
    cin >> n >> m;
    memset(dp, -1, sizeof(dp));
    cout << fun(1, 11, 11, 11) << endl;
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
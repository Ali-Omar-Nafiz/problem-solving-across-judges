#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

string a, b;
int n, m;
vector < vector < int > > dp;

int fun(int i, int j) {
    if (i >= n || j >= m) {
        return 0;
    }
    if (dp[i][j] != -1) {
        return dp[i][j];
    }
    int ans = 0;
    if (a[i] == b[j]) {
        ans = 1 + fun(i + 1, j + 1);
    } else {
        ans = max(fun(i + 1, j), fun(i, j + 1));
    }
    dp[i][j] = ans;
    return dp[i][j];
}

void solve() {
    cin >> a >> b;
    n = a.size();
    m = b.size();
    dp.assign(n, vector < int > (m, -1));
    cout << fun(0, 0) << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}
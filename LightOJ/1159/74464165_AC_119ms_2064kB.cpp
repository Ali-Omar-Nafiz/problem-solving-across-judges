#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n, m, o;
string a, b, c;
vector < vector < vector < int > > > dp;

int fun(int i, int j, int k) {
    if (i >= n || j >= m || k >= o) {
        return 0;
    }
    if (dp[i][j][k] != -1) {
        return dp[i][j][k];
    }
    int ans = 0;
    if (a[i] == b[j] && b[j] == c[k]) {
        ans = 1 + fun(i + 1, j + 1, k + 1);
    } else {
        int x = fun(i + 1, j, k), y = fun(i, j + 1, k), z = fun(i, j, k + 1);
        ans = max({x, y, z});
    }
    return dp[i][j][k] = ans;
}

void solve() {
    cin >> a >> b >> c;
    n = a.size(), m = b.size(), o = c.size();
    dp.assign(n, vector < vector < int > > (m, vector < int > (o, -1)));
    int val = fun(0, 0, 0);
    cout << val;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        solve();
        if (i != t) {
            cout << endl;
        }
    }
    return 0;
}
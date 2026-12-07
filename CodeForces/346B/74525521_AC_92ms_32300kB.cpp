#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

string a, b, c;
int go[101][26];
int dp[101][101][101];
array < int, 3 > nxt[101][101][101];

int fun(int i, int j, int k) {
    if (i >= a.length() || j >= b.length() || k >= c.length()) {
        return 0;
    }
    if (dp[i][j][k] != -1) {
        return dp[i][j][k];
    }
    int ans = 0;
    int x = fun(i + 1, j, k);
    if (x >= ans) {
        ans = x;
        nxt[i][j][k] = {i + 1, j, k};
    }
    int y = fun(i, j + 1, k);
    if (y >= ans) {
        ans = y;
        nxt[i][j][k] = {i, j + 1, k};
    }
    if (a[i] == b[j]) {
        int nk = go[k][a[i] - 'A'];
        if (nk < c.length()) {
            int z = 1 + fun(i + 1, j + 1, nk);
            if (z > ans) {
                ans = z;
                nxt[i][j][k] = {i + 1, j + 1, nk};
            }
        }
    }
    dp[i][j][k] = ans;
    return dp[i][j][k];
}

void solve() {
    cin >> a >> b >> c;
    for (int i = 0; i < c.length(); i++) {
        for (int j = 0; j < 26; j++) {
            string cur = c.substr(0, i) + char('A' + j);
            for (int l = cur.length(); l >= 0; l--) {
                string chk = cur.substr(cur.length() - l);
                string chk2 = c.substr(0, l);
                if (chk == chk2) {
                    go[i][j] = l;
                    break;
                }
            }
        }
    }
    memset(dp, -1, sizeof(dp));
    int val = fun(0, 0, 0);
    if (val == 0) {
        cout << 0 << endl;
        return;
    }
    string ans = "";
    int x = 0, y = 0, z = 0;
    while (x < a.length() && y < b.length() && z < c.length()) {
        auto [u, v, w] = nxt[x][y][z];
        if (u == x + 1 && v == y + 1) {
            ans += a[x];
        }
        x = u, y = v, z = w;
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
    }
    return 0;
}
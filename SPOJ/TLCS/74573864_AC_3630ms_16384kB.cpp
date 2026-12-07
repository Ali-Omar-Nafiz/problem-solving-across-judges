#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int m;
    cin >> m;
    string r;
    cin >> r;
    vector < vector < int > > dp(s.length() + 1, vector < int > (2));
    vector < vector < pair < int, int > > > nxt(s.length() + 1, vector < pair < int, int > > (r.length() + 1));
    for (int j = r.length() - 1; j >= 0; j--) {
        for (int i = s.length() - 1; i >= 0; i--) {
            if (s[i] == r[j]) {
                dp[i][j & 1] = 1 + dp[i + 1][(j + 1) & 1];
                nxt[i][j] = {i + 1, j + 1};
            } else {
                if (dp[i + 1][j & 1] > dp[i][(j + 1) & 1]) {
                    dp[i][j & 1] = dp[i + 1][j & 1];
                    nxt[i][j] = {i + 1, j};
                } else {
                    dp[i][j & 1] = dp[i][(j + 1) & 1];
                    nxt[i][j] = {i, j + 1};
                }
            }
        }
    }
    int len = dp[0][0];
    if (len <= 1) {
        cout << "N" << endl;
        return;
    } else {
        cout << "Y" << endl;
    }
    string ans = "";
    int x = 0, y = 0;
    vector < pair < int, int > > path;
    while (x < n && y < m) {
        if (s[x] == r[y]) {
            path.push_back({x, y});
            ans += s[x];
        }
        auto [u, v] = nxt[x][y];
        x = u, y = v;
    }
    cout << len << endl;
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " " << path[i].first + 1 << " " << path[i].second + 1 << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "case " << i << " ";
        solve();
    }
    return 0;
}
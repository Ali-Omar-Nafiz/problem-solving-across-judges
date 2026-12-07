#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    string s;
    cin >> s;
    string r = s;
    reverse(r.begin(), r.end());
    vector < vector < int > > dp(s.length() + 1, vector < int > (2));
    for (int j = r.length() - 1; j >= 0; j--) {
        for (int i = s.length() - 1; i >= 0; i--) {
            if (s[i] == r[j]) {
                dp[i][j & 1] = 1 + dp[i + 1][(j + 1) & 1];
            } else {
                if (dp[i + 1][j & 1] > dp[i][(j + 1) & 1]) {
                    dp[i][j & 1] = dp[i + 1][j & 1];
                } else {
                    dp[i][j & 1] = dp[i][(j + 1) & 1];
                }
            }
        }
    }
    cout << (s.length() - dp[0][0]) << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}
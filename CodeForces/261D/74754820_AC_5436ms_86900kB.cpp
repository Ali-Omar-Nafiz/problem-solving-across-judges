#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
// #define int long long

void solve() {
    int k, n, mB, t;
    cin >> k >> n >> mB >> t;
    while (k--) {
        vector < int > b(n + 1);
        vector < int > tmp;
        for (int i = 1; i <= n; i++) {
            cin >> b[i];
            tmp.push_back(b[i]);
        }
        sort(tmp.begin(), tmp.end());
        tmp.erase(unique(tmp.begin(), tmp.end()), tmp.end());
        if (t >= tmp.size()) {
            cout << tmp.size() << endl;
            continue;
        }
        for (int i = 1; i <= n; i++) {
            b[i] = lower_bound(tmp.begin(), tmp.end(), b[i]) - tmp.begin() + 1;
        }
        mB = tmp.size();
        vector < int > first(mB + 1, -1);
        for (int i = n; i >= 1; i--) {
            first[b[i]] = i;
        }
        vector < vector < int > > nxt(n + 1, vector < int > (mB + 1, -1));
        for (int i = n - 1; i >= 1; i--) {
            nxt[i] = nxt[i + 1];
            nxt[i][b[i + 1]] = i + 1;
        }
        vector < vector < ll > > dp(2, vector < ll > (mB + 1, -1));
        for (int j = 1; j <= mB; j++) {
            dp[1][j] = first[j];
        }
        int ans = 1;
        for (int i = 2; i <= n; i++) {
            ll mn = LLONG_MAX;
            for (int j = 1; j <= mB; j++) {
                dp[i & 1][j] = -1;
                if (mn != LLONG_MAX) {
                    ll c = (mn + n - 1) / n;
                    ll q = mn % n;
                    if (nxt[q][j] != -1) {
                        dp[i & 1][j] = ((c - 1) * n) + nxt[q][j];
                    } else if (first[j] != -1) {
                        dp[i & 1][j] = c * n + first[j];
                    }
                    if (dp[i & 1][j] != -1 && dp[i & 1][j] <= ((ll)n * t)) {
                        ans = max(ans, i);
                    }
                }
                if (dp[(i - 1) & 1][j] != -1) {
                    mn = min(mn, dp[(i - 1) & 1][j]);
                }
                if (ans == tmp.size()) {
                    break;
                }
            }
            if (ans == tmp.size()) {
                break;
            }
        }
        cout << ans << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}
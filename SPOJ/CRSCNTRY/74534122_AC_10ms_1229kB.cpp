#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < vector < int > > dp;

int fun(vector < int > &a, vector < int > &b, int i, int j) {
    if (i >= a.size() || j >= b.size()) {
        return 0;
    }
    if (dp[i][j] != -1) {
        return dp[i][j];
    }
    int ans = 0;
    if (a[i] == b[j]) {
        ans = 1 + fun(a, b, i + 1, j + 1);
    } else {
        ans = max(fun(a, b, i + 1, j), fun(a, b, i, j + 1));
    }
    dp[i][j] = ans;
    return ans;
}

void solve() {
    int d;
    cin >> d;
    for (int i = 0; i < d; i++) {
        vector < int > a, b;
        int x;
        while (cin >> x) {
            if (x == 0) {
                break;
            }
            a.push_back(x);
        }
        int ans = 0;
        while (cin >> x) {
            if (x == 0) {
                if (b.empty()) {
                    break;
                } else {
                    dp.assign(a.size(), vector < int > (b.size(), - 1));
                    ans = max(ans, fun(a, b, 0, 0));
                    b.clear();
                    continue;
                }
            }
            b.push_back(x);
        }
        cout << ans << endl;
    }
}
//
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
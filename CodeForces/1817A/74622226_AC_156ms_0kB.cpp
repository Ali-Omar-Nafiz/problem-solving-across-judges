#include <bits/stdc++.h>

using namespace std;

const int MOD = 998244353;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, q;
    cin >> n >> q;
    vector < int > v(n + 1), pre(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    for (int i = 1; i <= n; i++) {
        if ((i + 1 <= n) && (i - 1 >= 1)) {
            int x, y, z;
            x = v[i - 1], y = v[i], z = v[i + 1];
            if (y <= x && z <= y) {
                pre[i] = 1;
            }
        }
        pre[i] += pre[i - 1];
    }
    while (q--) {
        int l, r;
        cin >> l >> r;
        if (l == r) {
            cout << 1 << endl;
            continue;
        }
        int ans = (r - l + 1) - (pre[r - 1] - pre[l]);
        cout << ans << endl;
    }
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

// Subset Genaration using bitmast
// Bitmask DP
// https://ideone.com/b9jGQY
// https://www.geeksforgeeks.org/problems/travelling-salesman-problem2732/1
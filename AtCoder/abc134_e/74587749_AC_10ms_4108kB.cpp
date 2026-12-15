#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > dp(n + 1, -1);
    int ans = 1;
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        int l = 1, r = n, j = -1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (dp[mid] < x) {
                j = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        ans = max(ans, j);
        dp[j] = x;
    }
    cout << ans << endl;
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
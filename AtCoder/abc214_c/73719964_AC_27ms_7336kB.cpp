#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > s(n), t(n);
    for (int i = 0; i < n; i++) {
        cin >> s[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> t[i];
    }
    vector < int > ans(n);
    int cur = 4e18;
    for (int k = 0; k < 2 * n; k++) {
        int i = k % n;
        int p = (i - 1 + n) % n;
        cur = min(t[i], cur + s[p]);
        if (k >= n) {
            ans[i] = cur;
        }
    }
    for (int i = 0; i < n; i++) {
        cout << ans[i] << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, q;
    cin >> n >> q;
    map < int, vector < int > > mp;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mp[x].push_back(i);
    }
    while (q--) {
        int l, r, x;
        cin >> l >> r >> x;
        r--;
        int ans = upper_bound(mp[x].begin(), mp[x].end(), r) - lower_bound(mp[x].begin(), mp[x].end(), l);
        cout << ans << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
      // cout << "Case " << i << ": \n";
      solve();
    }
    return 0;
}
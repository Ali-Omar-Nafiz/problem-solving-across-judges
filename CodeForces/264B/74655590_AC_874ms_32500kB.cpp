#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < vector < int > > divs(1e5 + 1);

void run() {
    for (int i = 2; i <= 1e5; i++) {
        for (int j = i; j <= 1e5; j += i) {
            divs[j].push_back(i);
        }
    }
    // for (int i = 1; i <= 100; i++) {
    //     cout << "Divs of " << i << endl;
    //     for (auto x: divs[i]) {
    //         cout << x << " ";
    //     }
    //     cout << endl;
    // }
    // cout << endl;
}

void solve() {
    int n;
    cin >> n;
    vector < int > v(n + 1);
    set < int > st;
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
        st.insert(v[i]);
    }
    map < int, int > dp, d;
    int ans = 1;
    for (int i = 1; i <= n; i++) {
        int mx = 0;
        for (auto x: divs[v[i]]) {
            mx = max(mx, d[x]);
        }
        dp[v[i]] = mx + 1;
        for (auto x: divs[v[i]]) {
            d[x] = max(d[x], mx + 1);
        }
        ans = max(ans, mx + 1);
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    run();
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " " << endl;
        solve();
    }
    return 0;
}
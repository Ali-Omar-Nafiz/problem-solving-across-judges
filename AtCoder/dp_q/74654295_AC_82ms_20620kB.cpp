#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > v(n + 1), w(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> w[i];
    }
    vector < int > dp(n + 1);
    set < pair < int, int > > st;
    for (int i = 1; i <= n; i++) {
        auto it = st.lower_bound({v[i], INT_MIN});
        if (it != st.begin()) {
            dp[i] = prev(it) -> second;
        }
        dp[i] += w[i];
        st.insert({v[i], dp[i]});
        it = st.upper_bound({v[i], dp[i]});
        while (it != st.end() && it -> second <= dp[i]) {
            it = st.erase(it);
        }

    }
    int ans = *max_element(dp.begin() + 1, dp.end());
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " " << endl;
        solve();
    }
    return 0;
}

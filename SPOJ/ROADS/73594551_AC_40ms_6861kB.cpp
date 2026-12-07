#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < vector < array < int, 3 > > > adj;
vector < int > dist, toll;
 
void solve() {
    int k, n, m;
    cin >> k >> n >> m;
    adj.assign(n + 1, {});
    for (int i = 0; i < m; i++) {
        int u, v, l, t;
        cin >> u >> v >> l >> t;
        adj[u].push_back({l, t, v});
    }
    dist.assign(n + 1, INT_MAX);
    toll.assign(n + 1, 0);
    dist[1] = 0;
    set < array < int, 3 > > st;
    st.insert({0, 0, 1});
    while (!st.empty()) {
        auto [d, t, u] = *st.begin();
        st.erase(st.begin());
        if (t > k) {
            continue;
        }
        if (u == n) {
            cout << d << endl;
            return;
        }
        for (auto [w, tr, v]: adj[u]) {
            st.insert({d + w, t + tr, v});;
        }
    }
    cout << -1 << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}
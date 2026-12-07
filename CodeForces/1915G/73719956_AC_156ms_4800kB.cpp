#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }
    vector < int > bikes(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> bikes[i];
    }
    vector < vector < int > > dist(n + 1, vector < int > (1001, LLONG_MAX));
    dist[1][bikes[1]] = 0;
    set < tuple < int, int, int > > st;
    st.insert({dist[1][bikes[1]], 1, bikes[1]});
    while (!st.empty()) {
        auto [d, u, s] = *st.begin();
        st.erase(st.begin());
        if (d > dist[u][s]) continue;
        for (auto [w, v]: adj[u]) {
            int ns = min(s, bikes[v]);
            int nd = d + w * s;
            if (nd < dist[v][ns]) {
                st.erase({dist[v][ns], v, ns});
                dist[v][ns] = nd;
                st.insert({nd, v, ns});
            }
        }
    }
    int ans = LLONG_MAX;
    for (int s = 1; s <= 1000; s++) {
        ans = min(ans, dist[n][s]);
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Scenario #" << i << endl;
        solve();
    }
    return 0;
}
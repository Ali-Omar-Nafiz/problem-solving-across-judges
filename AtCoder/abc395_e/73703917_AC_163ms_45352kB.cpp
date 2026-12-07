
#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m, x;
    cin >> n >> m >> x;
    vector < vector < pair < int, int > > > adj(2 * n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back({1, v});
        adj[n + v].push_back({1, n + u});
    }
    for (int i = 1; i <= n; i++) {
        adj[i].push_back({x, n + i});
        adj[n + i].push_back({x, i});
    }
    vector < int > dist(2 * n + 1, LLONG_MAX);
    dist[1] = 0;
    set < pair < int, int > > st;
    st.insert({0, 1});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        for (auto [w, v]: adj[u]) {
            if (dist[v] > d + w) {
                st.erase({dist[v], v});
                dist[v] = d + w;
                st.insert({dist[v], v});
            }
        }
    }
    cout << min(dist[n], dist[2 * n]);
}
 
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Scenario #" << i << endl;
        solve();
        if (i != t) {
            cout << endl;
        }
    }
    return 0;
}

#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> m >> n;
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }
    vector < int > dist(n + 1, INT_MAX);
    dist[n] = 0;
    set < pair < int, int > > st;
    st.insert({0, n});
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
    cout << dist[1];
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
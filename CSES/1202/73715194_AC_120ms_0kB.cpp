
#include <bits/stdc++.h>
 
using namespace std;

const int MOD = 1e9 + 7;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
    }
    vector < int > dist(n + 1, 1e18), ways(n + 1), mn(n + 1, 1e18), mx(n + 1, -1e18);
    dist[1] = 0;
    ways[1] = 1;
    mn[1] = 0;
    mx[1] = 0;
    set < pair < int, int > > st;
    st.insert({0, 1});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        for (auto [w, v]: adj[u]) {
            if (dist[v] == d + w) {
                ways[v] = ((ways[v] % MOD) + (ways[u] % MOD)) % MOD;
                mn[v] = min(mn[v], mn[u] + 1);
                mx[v] = max(mx[v], mx[u] + 1);
            }
            if (dist[v] > d + w) {
                st.erase({dist[v], v});
                dist[v] = d + w;
                st.insert({dist[v], v});
                ways[v] = ways[u] % MOD;
                mn[v] = mn[u] + 1;
                mx[v] = mx[u] + 1;
            }
        }
    }
    cout << dist[n] << " " << ways[n] << " " << mn[n] << " " << mx[n] << endl;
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
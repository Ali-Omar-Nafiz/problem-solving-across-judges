
#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m, k;
    cin >> n >> m >> k;
    vector < vector < pair < int, int > > > adj(n + 1);
    vector < array < int, 3 > > roads;
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
        roads.push_back({u, v, w});
    }
    vector < pair < int, int > > trains;
    while (k--) {
        int a, b;
        cin >> a >> b;
        trains.push_back({a, b});
        adj[1].push_back({b, a});
        adj[a].push_back({b, 1});
    }
    vector < int > dist(n + 1, LLONG_MAX), ways(n + 1);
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
    for (auto [u, v, w]: roads) {
        if (dist[u] + w == dist[v]) {
            ways[v]++;
        }
        if (dist[v] + w == dist[u]) {
            ways[u]++;
        }
    }
    int cnt = 0;
    for (int i = 0; i < trains.size(); i++) {
        auto [a, b] = trains[i];
        if (dist[a] < b) {
            cnt++;
        } else if (ways[a] > 0) {
            cnt++;
        } else {
            ways[a]++;
        }
    }
    cout << cnt << endl;
}
 //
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
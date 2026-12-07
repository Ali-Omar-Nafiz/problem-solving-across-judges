// Problem: https://codeforces.com/contest/20/problem/C
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    vector<vector<pair<int, int>>> adj(n + 1);

    // Build undirected graph
    for (int i = 0; i < m; i++) {
        int a, b, w;
        cin >> a >> b >> w;

        adj[a].push_back({w, b});
        adj[b].push_back({w, a});
    }

    int src = x;

    // dist = shortest distance, parent = path reconstruction
    vector<int> dist(n + 1, LLONG_MAX), parent(n + 1, -1);

    dist[src] = 0;

    // {distance, node}
    set<pair<int, int>> inLine;
    inLine.insert({0, src});

    // Dijkstra
    while (!inLine.empty()) {
        auto [d, u] = *inLine.begin();
        inLine.erase(inLine.begin());

        for (auto [w, v] : adj[u]) {
            // Relax edge
            if (dist[v] > dist[u] + w) {
                inLine.erase({dist[v], v});

                dist[v] = dist[u] + w;
                inLine.insert({dist[v], v});

                // Store previous node
                parent[v] = u;
            }
        }
    }

    // Destination is unreachable
    if (dist[y] == LLONG_MAX) {
        cout << "unreachable" << endl;
        return;
    }

    cout << dist[y] << endl;
}

signed main() {
    FAST_IO;

    int t = 1;
    cin >> t;

    for (int i = 1; i <= t; i++) {
        cout << "Case #" << i << ": ";
        solve();
    }

    return 0;
}
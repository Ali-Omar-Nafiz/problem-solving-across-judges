#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < vector < array < int, 3 > > > adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v, u});
        adj[v].push_back({w, u, v});
    }
    vector < int > vis(n + 1);
    vector < pair < int, int > > par(n + 1, {-1, 0});
    priority_queue < array < int, 3 >, vector < array < int, 3 > > > pq;
    pq.push({LLONG_MAX, 1, -1});
    while (!pq.empty()) {
        auto [w, to, from] = pq.top();
        pq.pop();
        if (vis[to]) {
            continue;
        }
        vis[to] = 1;
        par[to] = {from, w};
        for (auto [d, v, u]: adj[to]) {
            if (!vis[v]) {
                pq.push({d, v, to});
            }
        }
    }
    if (vis[n] == 0) {
        cout << -1 << endl;
    } else {
        int mn = LLONG_MAX;
        int cur = n;
        while (cur != -1) {
            mn = min(mn, par[cur].second);
            cur = par[cur].first;
        }
        cout << mn << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}
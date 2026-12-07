#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define int long long

const int INF = LLONG_MAX;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> dist(n + 1, vector<int>(n + 1, INF));
    for (int i = 1; i <= n; i++) {
        dist[i][i] = 0;
    }

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v], w);
        dist[v][u] = min(dist[v][u], w);
    }

    // Floyd-Warshall
    for (int k = 1; k <= n; k++) {
        for (int i = 1; i <= n; i++) {
            if (dist[i][k] == INF) continue;
            for (int j = 1; j <= n; j++) {
                if (dist[k][j] == INF) continue;
                dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }

    int best = INF;
    for (int p = 1; p <= n; p++) {
        // 1) equidistant from the five buildings (and reachable)
        bool ok = (dist[1][p] != INF);
        for (int b = 2; b <= 5 && ok; b++) {
            if (dist[b][p] != dist[1][p]) ok = false;
        }

        // 2) every location reachable from p, find the farthest one
        int farthest = 0;
        for (int j = 1; j <= n && ok; j++) {
            if (dist[p][j] == INF) ok = false;
            else farthest = max(farthest, dist[p][j]);
        }

        if (ok) best = min(best, farthest);
    }

    if (best == INF) cout << -1;
    else cout << best;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Map " << i << ": ";
        solve();
        cout << '\n';
    }
    return 0;
}
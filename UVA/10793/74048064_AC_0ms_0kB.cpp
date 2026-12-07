#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < vector < int > > dist(n + 1, vector < int > (n + 1, LLONG_MAX));
    for (int i = 1; i <= n; i++) {
        dist[i][i] = 0;
    }
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v], w);
        dist[v][u] = min(dist[v][u], w);
    }
    for (int k = 1; k <= n; k++) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (dist[i][k] != LLONG_MAX && dist[k][j] != LLONG_MAX) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
    set < int > ans;
    for (int i = 1; i <= n; i++) {
        if (dist[1][i] != LLONG_MAX && dist[1][i] == dist[2][i] && dist[2][i] == dist[3][i] && dist[3][i] == dist[4][i] && dist[4][i] == dist[5][i]) {
            int mx = LLONG_MIN;
            for (int j = 1; j <= n; j++) {
                mx = max(mx, dist[i][j]);
            }
            ans.insert(mx);
        }
    }
    if (!ans.empty() && *ans.begin() != LLONG_MAX && *ans.begin() != LLONG_MIN) {
        cout << *ans.begin();
    } else {
        cout << -1;
    }
}
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Map " << i << ": ";
        solve();
        cout << endl;
    }
    return 0;
}
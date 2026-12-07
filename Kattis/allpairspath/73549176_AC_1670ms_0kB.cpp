#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < array < int, 3 > > edg;
vector < vector < int > > dist;
 
void solve() {
    int n, m, q;
    while (cin >> n >> m >> q) {
        if (n == 0 && m == 0 && q == 0) {
            break;
        }
        edg.clear();
        for (int i = 0; i < m; i++) {
            int a, b, c;
            cin >> a >> b >> c;
            edg.push_back({a, b, c});
        }
        dist.assign(n + 1, vector < int > (n + 1, INT_MAX));
        for (int u = 0; u <= n; u++) {
            dist[u][u] = 0;
            for (int i = 1; i < n; i++) {
                for (auto [x, y, z]: edg) {
                    if (dist[u][x] != INT_MAX && dist[u][y] > dist[u][x] + z) {
                        dist[u][y] = dist[u][x] + z;
                    }
                }
            }
            for (int i = 1; i <= n; i++) {
                for (auto [x, y, z]: edg) {
                    if (dist[u][x] != INT_MAX && (dist[u][x] == INT_MIN || dist[u][y] > dist[u][x] + z)) {
                        dist[u][y] = INT_MIN;
                    }
                }
            }
        }
        while (q--) {
            int u, v;
            cin >> u >> v;
            if (dist[u][v] == INT_MIN) {
                cout << "-Infinity" << endl;
            } else if (dist[u][v] == INT_MAX) {
                cout << "Impossible" << endl;
            } else {
                cout << dist[u][v] << endl;
            }
        }
        cout << endl;
    }
}
 
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}
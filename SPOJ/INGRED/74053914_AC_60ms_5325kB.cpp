#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < vector < int > > dist(n + 1, vector < int > (n + 1, INT_MAX));
    for (int i = 0; i < n; i++) {
        dist[i][i] = 0;
    }
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v], w);
        dist[v][u] = min(dist[v][u], w);
    }
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][k] != INT_MAX && dist[k][j] != INT_MAX) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
    int s;
    cin >> s;
    vector < int > v;
    for (int i = 0; i < s; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    int x, y;
    cin >> x >> y;
    sort(v.begin(), v.end());
    int ans = INT_MAX;
    do {
        for (int i = 0; i <= s; i++) {
            int a = 0, b = 0;
            for (int j = 0; j < i; j++) {
                if (j == 0) {
                    a += dist[x][v[j]];
                } else {
                    a += dist[v[j - 1]][v[j]];
                }
            }
            for (int j = i; j < s; j++) {
                if (j == i) {
                    b += dist[y][v[j]];
                } else {
                    b += dist[v[j - 1]][v[j]];
                }
            }
            ans = min(ans, a + b);
        }
    } while (next_permutation(v.begin(), v.end()));
    cout << ans << endl;
}
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#Case: " << i << ": " << endl;
        solve();
    }
    return 0;
}
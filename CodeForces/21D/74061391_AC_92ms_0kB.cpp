#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < vector < int > > dist;
vector < int > nodes;
vector < bool > paired;

int fun() {
    int a = -1;
    for (int i = 0; i < nodes.size(); i++) {
        if (!paired[i]) {
            a = i;
            break;
        }
    }
    if (a == -1) {
        return 0;
    }
    paired[a] = true;
    int ret = INT_MAX;
    for (int b = a + 1; b < nodes.size(); b++) {
        if (paired[b]) {
            continue;
        }
        paired[b] = true;
        int cur = dist[nodes[a]][nodes[b]] + fun();
        ret = min(ret, cur);
        paired[b] = false;
    }
    paired[a] = false;
    return ret;
}

void solve() {
    int n, m;
    cin >> n >> m;
    dist.assign(n + 1, vector < int > (n + 1, INT_MAX));
    paired.assign(n + 1, false);
    vector < int > degree(n + 1);
    for (int i = 1; i <= n; i++) {
        dist[i][i] = 0;
    }
    int ans = 0;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v], w);
        dist[v][u] = min(dist[v][u], w);
        degree[u]++;
        degree[v]++;
        ans += w;
    }
    for (int k = 1; k <= n; k++) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        if (degree[i] > 0 && dist[1][i] == INT_MAX) {
            cout << -1 << endl;
            return;
        }
        if (degree[i] & 1) {
            nodes.push_back(i);
        }
    }
    ans += fun();
    cout << ans << endl;
}
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case #" << i << endl;
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < vector < pair < int, int > > > adj;
vector < int > dist;
 
void solve() {
    int n, m;
    cin >> n >> m;
    vector < array < int, 3 > > edg;
    adj.assign(n + 1, {});
    int mn = INT_MAX;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edg.push_back({u, v, w});
        mn = min(mn, w);
    }
    dist.assign(n + 1, 0);
    dist[1] = 0;
    for (int i = 1; i <= n; i++) {
        bool upd = false;
        for (auto [x, y, d]: edg) {
            if (dist[y] != LLONG_MAX && dist[x] > dist[y] + d) {
                dist[x] = dist[y] + d;
                upd = true;
            }
        }
        if (!upd) {
            break;
        }
        if (i == n) {
            cout << "-inf" << endl;
            return;
        }
    }
    int ans = LLONG_MAX;
    for (int i = 1; i <= n; i++) {
        ans = min(ans, dist[i]);
    }
    cout << (ans == 0 ? mn : ans) << endl;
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
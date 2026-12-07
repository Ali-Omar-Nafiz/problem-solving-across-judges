#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > dist;
 
void solve() {
    int n, m, q;
    cin >> n >> m >> q;
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 1; i <= m; i++) {
        int a, b, l;
        cin >> a >> b >> l;
        adj[a].push_back({l, b});
        adj[b].push_back({l, a});
    }
    while (q--) {
        int s;
        cin >> s;
        dist.assign(n + 1, LLONG_MAX);
        dist[s] = 0;
        priority_queue < pair < int, int >, vector < pair < int, int > >, greater < pair < int, int > > > pq;
        pq.push({0, s});
        int mx = LLONG_MIN;
        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();
            if (d > dist[u]) {
                continue;
            }
            mx = max(mx, d);
            for (auto [w, v]: adj[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        int cnt = count(dist.begin(), dist.end(), mx);
        cout << mx << " " << cnt << endl;
    }
}
 
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}
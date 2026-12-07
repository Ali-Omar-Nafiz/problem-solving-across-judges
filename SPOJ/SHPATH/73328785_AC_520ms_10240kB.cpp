#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n;
    cin >> n;
    vector < vector < pair < int, int > > > adj(n + 1);
    map < string, int > mp;
    for (int i = 1; i <= n; i++) {
        string city;
        cin >> city;
        mp[city] = i;
        int m;
        cin >> m;
        while (m--) {
            int a, b;
            cin >> a >> b;
            adj[i].push_back({b, a});
        }
    }
    int q;
    cin >> q;
    while (q--) {
        string src, dst;
        cin >> src >> dst;
        int a = mp[src], b = mp[dst];
        vector < int > dist(n + 1, INT_MAX);
        priority_queue < pair < int, int >, vector < pair < int, int > > , greater < pair < int, int > > > pq;
        dist[a] = 0;
        pq.push({0, a});
        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();
            if (d > dist[u]) {
                continue;
            }
            if (u == b) {
                break;
            }
            for (auto [w, v]: adj[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        cout << dist[b] << endl;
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
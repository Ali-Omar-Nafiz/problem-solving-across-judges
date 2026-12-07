#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n;
    while (cin >> n) {
        if (n == -1) {
            break;
        }
        vector < array < int, 3 > > edg;
        map < pair < int, int >, int > chk;
        map < int, int > mp;
        for (int i = 1; i <= n; i++) {
            int w;
            cin >> w;
            mp[i] = w;
            int m;
            cin >> m;
            for (int j = 0; j < m; j++) {
                int x;
                cin >> x;
                edg.push_back({i, x, w});
            }
        }
        mp[1] = 0;
        for (auto &[u, v, w]: edg) {
            w = mp[v];
        }
        vector < int > dist(n + 1, LLONG_MIN), parent(n + 1, -1);
        dist[1] = 100;
        for (int i = 1; i < n; i++) {
            bool upd = false;
            for (auto [u, v, w]: edg) {
                if (dist[u] != LLONG_MIN && dist[v] < dist[u] + w && (dist[u] + w > 0)) {
                    dist[v] = dist[u] + w;
                    upd = true;
                    parent[v] = u;
                }
            }
        }
        for (int i = 1; i <= n; i++) {
            for (auto [u, v, w]: edg) {
                if (dist[u] != LLONG_MIN && (dist[u] == LLONG_MAX || ((dist[v] < dist[u] + w) && (dist[u] + w > 0)))) {
                    dist[v] = LLONG_MAX;
                }
            }
        }
        if (dist[n] == LLONG_MAX || dist[n] > 0) {
            cout << "winnable" << endl;
        } else {
            cout << "hopeless" << endl;
        }
    }
}
 
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}
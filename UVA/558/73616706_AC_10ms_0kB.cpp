#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n, m;
    cin >> n >> m;
    vector < array < int, 3 > > edg;
    for (int i = 0; i < m; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        edg.push_back({a, b, c});
    }
    vector < int > dist(n + 1);
    for (int i = 1; i <= n; i++) {
        bool upd = false;
        for (auto [u, v, w]: edg) {
            if (dist[v] > dist[u] + w) {
                dist[v] = dist[u] + w;
                upd = true;
            }
        }
        if (!upd) {
            break;
        }
        if (i == n) {
            cout << "possible" << endl;
            return;
        }
    }
    cout << "not possible" << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
    }
    return 0;
}
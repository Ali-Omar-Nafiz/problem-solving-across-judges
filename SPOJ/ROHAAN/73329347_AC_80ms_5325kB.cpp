#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n;
    cin >> n;
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int x;
            cin >> x;
            if (i != j) {
                adj[i].push_back({x, j});
            }
        }
    }
    int q;
    cin >> q;
    int ans = 0;
    while (q--) {
        int src, dst;
        cin >> src >> dst;
        vector < int > dist(n + 1, INT_MAX);
        dist[src] = 0;
        set < pair < int, int > > st;
        st.insert({0, src});
        while (!st.empty()) {
            auto [d, u] = *st.begin();
            st.erase(st.begin());
            if (u == dst) {
                break;
            }
            for (auto [w, v]: adj[u]) {
                if (d + w < dist[v]) {
                    st.erase({dist[v], v});
                    dist[v] = d + w;
                    st.insert({dist[v], v});
                }
            }
        }
        ans += dist[dst];
    }
    cout << ans << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case #" << i << ":" << endl;
        solve();
    }
    return 0;
}
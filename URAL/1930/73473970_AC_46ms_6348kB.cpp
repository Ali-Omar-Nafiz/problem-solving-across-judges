#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n, m;
    cin >> n >> m;
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back({0, b});
        adj[b].push_back({1, a});
    }
    int src, dst;
    cin >> src >> dst;
    vector < int > dist(n + 1, LLONG_MAX);
    dist[src] = 0;
    set < array < int, 3 > > st;
    st.insert({0, src, 0});
    while (!st.empty()) {
        auto [m, u, d] = *st.begin();
        st.erase(st.begin());
        for (auto [md, v]: adj[u]) {
            int chk = d;
            if (m != md) {
                chk++;
            }
            if (chk < dist[v]) {
                st.erase({md, v, dist[v]});
                dist[v] = chk;
                st.insert({md, v, dist[v]});
            }
        }
    }
    int ans = dist[dst];
    dist.assign(n + 1, LLONG_MAX);
    dist[src] = 0;
    st.insert({1, src, 0});
    while (!st.empty()) {
        auto [m, u, d] = *st.begin();
        st.erase(st.begin());
        for (auto [md, v]: adj[u]) {
            int chk = d;
            if (m != md) {
                chk++;
            }
            if (chk < dist[v]) {
                st.erase({md, v, dist[v]});
                dist[v] = chk;
                st.insert({md, v, dist[v]});
            }
        }
    }
    ans = min(ans, dist[dst]);
    cout << ans << endl;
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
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
        int a, b, x;
        cin >> a >> b >> x;
        if (i != n) {
            adj[i].push_back({a, i + 1});
        }
        adj[i].push_back({b, x});
    }
    vector < int > dist(n + 1, LLONG_MAX);
    dist[1] = 0;
    set < pair < int, int > > st;
    st.insert({0, 1});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        for (auto [w, v]: adj[u]) {
            if (d + w < dist[v]) {
                st.erase({dist[v], v});
                dist[v] = d + w;
                st.insert({dist[v], v});
            }
        }
    }
    cout << dist[n] << endl;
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
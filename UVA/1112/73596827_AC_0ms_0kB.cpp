#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < vector < pair < int, int > > > adj;
vector < int > dist;
 
void solve() {
    int n, e, t, m;
    cin >> n >> e >> t >> m;
    adj.assign(n + 1, {});
    for (int i = 1; i <= m; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        adj[b].push_back({c, a});
    }
    dist.assign(n + 1, LLONG_MAX);
    dist[e] = 0;
    set < pair < int, int > > st;
    st.insert({dist[e], e});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        for (auto [w, v]: adj[u]) {
            if (dist[v] > d + w) {
                st.erase({dist[v], v});
                dist[v] = d + w;
                st.insert({dist[v], v});
            }
        }
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        if (dist[i] <= t) {
            ans++;
        }
    }
    cout << ans << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << endl;
        solve();
        if (i != t) {
            cout << endl;
        }
    }
    return 0;
}
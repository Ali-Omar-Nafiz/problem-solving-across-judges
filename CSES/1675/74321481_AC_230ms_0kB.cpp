#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < vector < pair < int, int > > > adjList(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adjList[u].push_back({w, v});
        adjList[v].push_back({w, u});
    }
    vector < int > vis(n + 1);
    set < pair < int, int > > st;
    st.insert({0, 1});
    int ans = 0;
    while (!st.empty()) {
        auto [w, u] = *st.begin();
        st.erase(st.begin());
        if (vis[u]) {
            continue;
        }
        vis[u] = 1;
        ans += w;
        for (auto [d, v]: adjList[u]) {
            if (!vis[v]) {
                st.insert({d, v});
            }
        }
    }
    if (count(vis.begin() + 1, vis.end(), 0ll)) {
        cout << "IMPOSSIBLE" << endl;
        return;
    }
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

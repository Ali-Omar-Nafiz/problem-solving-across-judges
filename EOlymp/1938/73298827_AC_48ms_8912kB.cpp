#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < int > city(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> city[i];
    }
    vector < vector < int > > adj(n + 1);
    for (int i = 1; i <= m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector < int > cost(n + 1, INT_MAX), prev(n + 1, -1);
    cost[1] = 0;
    set < pair < int, int > > st;
    st.insert({0, 1});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        for (auto v: adj[u]) {
            int chk = cost[u];
            if (city[u] != city[v]) {
                if (u & 1) {
                    chk++;
                } else {
                    chk += 2;
                }
            }
            if (chk < cost[v]) {
                st.erase({cost[v], v});
                cost[v] = chk;
                st.insert({cost[v], v});
                prev[v] = u;
            }
        }
    }
    if (cost[n] == INT_MAX) {
        cout << "impossible" << endl;
    } else {
        vector < int > path;
        int cur = n;
        while (cur != -1) {
            path.push_back(cur);
            cur = prev[cur];
        }
        cout << cost[n] << " " << path.size() << endl;
        for (int i = path.size() - 1; i >= 0; i--) {
            cout << path[i] << " ";
        }
        cout << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Scenario #" << i << ":" << endl;
        solve();
    }
    return 0;
}
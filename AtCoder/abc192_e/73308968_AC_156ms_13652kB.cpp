#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;
    vector < vector < tuple < int, int, int > > > adj(n + 1);
    map < pair < int, int >, vector < pair < int, int > > > mp;
    for (int i = 0; i < m; i++) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        adj[a].push_back({b, c, d});
        adj[b].push_back({a, c, d});
    }
    vector < int > time(n + 1, LLONG_MAX);
    time[x] = 0;
    set < pair < int, int > > st;
    st.insert({0, x});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        for (auto [v, p, q]: adj[u]) {
            int cur = (time[u] + q - 1) / q;
            cur *= q;
            cur += p;
            if (cur < time[v]) {
                st.erase({time[v], v});
                time[v] = cur;
                st.insert({time[v], v});
            }
        }
    }
    if (time[y] == LLONG_MAX) {
        cout << -1 << endl;
    } else {
        cout << time[y] << endl;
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
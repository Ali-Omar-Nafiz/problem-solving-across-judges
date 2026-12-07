#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > s, t;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        s.push_back(x);
    }
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        t.push_back(x);
    }
    vector < vector < pair < int, int > > > adj(n + 1);
    for (int i = 0; i < n; i++) {
        adj[i].push_back({s[i], (i + 1) % n});
        adj[n].push_back({t[i], i});
    }
    vector < int > dist(n + 1, LLONG_MAX);
    dist[n] = 0;
    set < pair < int, int > > st;
    st.insert({dist[n], n});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(*st.begin());
        for (auto [w, v]: adj[u]) {
            if (dist[v] > d + w) {
                st.erase({dist[v], v});
                dist[v] = d + w;
                st.insert({dist[v], v});
            }
        }
    }
    for (int i = 0; i < n; i++) {
        cout << dist[i] << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Scenario #" << i << endl;
        solve();
    }
    return 0;
}
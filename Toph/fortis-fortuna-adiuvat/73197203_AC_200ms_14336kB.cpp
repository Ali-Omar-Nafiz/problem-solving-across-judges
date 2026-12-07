#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m, x, q;
    cin >> n >> m >> x >> q;
    vector < vector < pair < int, int > > > adj1(n + 1), adj2(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj1[u].push_back({w, v});
        adj2[v].push_back({w, u});
    }
    vector < int > dist2(n + 1, LLONG_MAX);
    set < pair < int, int > > st2;
    dist2[x] = 0;
    st2.insert({0, x});
    while (!st2.empty()) {
        auto [d, u] = *st2.begin();
        st2.erase(st2.begin());
        for (auto [w, v]: adj1[u]) {
            if (w + dist2[u] < dist2[v]) {
                st2.erase({dist2[v], v});
                dist2[v] = w + dist2[u];
                st2.insert({dist2[v], v});
            }
        }
    }
    vector < int > dist1(n + 1, LLONG_MAX);
    set < pair < int, int > > st1;
    dist1[x] = 0;
    st1.insert({0, x});
    while (!st1.empty()) {
        auto [d, u] = *st1.begin();
        st1.erase(st1.begin());
        for (auto [w, v]: adj2[u]) {
            if (w + dist1[u] < dist1[v]) {
                st1.erase({dist1[v], v});
                dist1[v] = w + dist1[u];
                st1.insert({dist1[v], v});
            }
        }
    }
    while (q--) {
        int a, b;
        cin >> a >> b;
        if (dist1[a] == LLONG_MAX || dist2[b] == LLONG_MAX) {
            cout << "Be seeing ya, John" << endl;
        } else {
            cout << dist1[a] + dist2[b] << endl;
        }
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}
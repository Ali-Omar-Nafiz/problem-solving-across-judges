#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > par, sz;

void init(int x) {
    par[x] = x;
    sz[x] = 1;
}

int find(int x) {
    if (par[x] == x) {
        return x;
    }
    return par[x] = find(par[x]);
}

void join(int a, int b) {
    int pa = find(a);
    int pb = find(b);
    if (pa == pb) {
        return;
    }
    if (sz[pa] < sz[pb]) {
        swap(pa, pb);
    }
    par[pb] = pa;
    sz[pa] += sz[pb];
}

void solve() {
    int n, m;
    cin >> n >> m;
    par.assign(n + 1, 0);
    sz.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        init(i);
    }
    vector < array < int, 3 > > edge;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edge.push_back({w, u, v});
    }
    sort(edge.begin(), edge.end());
    int ans = 0, cnt = 0;
    for (auto [w, u, v]: edge) {
        if (find(u) != find(v)) {
            ans += w;
            join(u, v);
            cnt++;
        }
    }
    if (cnt != (n - 1)) {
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

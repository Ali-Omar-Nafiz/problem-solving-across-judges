#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n, m;
vector < int > dx = {1, -1, 0, 0};
vector < int > dy = {0, 0, 1, -1};
vector < int > par, sz;

bool isValid(int x, int y) {
    if (x >= 0 && x < m && y >= 0 && y < n) {
        return true;
    }
    return false;
}

int getId(pair < int, int > axis) {
    int x = axis.first, y = axis.second;
    return n * x + y;
}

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

void join(int u, int v) {
    u = find(u);
    v = find(v);
    if (u == v) {
        return;
    }
    if (sz[u] < sz[v]) {
        swap(u, v);
    }
    par[v] = u;
    sz[u] += sz[v];
}

int mx;
vector < int > vis, pre, preW;
vector < vector < pair < int, int > > > adj;

void dfs(int u) {
    vis[u] = 1;
    for (auto [v, w]: adj[u]) {
        if (!vis[v]) {
            pre[v] = u;
            preW[v] = w;
            dfs(v);
        }
    }
}

void solve() {
    int n, m;
    cin >> n >> m;
    par.assign(n + 1, 0);
    sz.assign(n + 1, 0);
    vis.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        init(i);
    }
    vector < array < int, 3 > > edgeList;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edgeList.push_back({w, u, v});
    }
    sort(edgeList.begin(), edgeList.end());
    adj.assign(n + 1, {});
    for (auto [w, u, v]: edgeList) {
        if (find(u) != find(v)) {
            join(u, v);
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }
    }
    int q;
    cin >> q;
    while (q--) {
        int u, v;
        cin >> u >> v;
        pre.assign(n + 1, 0);
        preW.assign(n + 1, 0);
        vis.assign(n + 1, 0);
        dfs(u);
        int mx = 0;
        int cur = v;
        while (cur != u) {
            mx = max(mx, preW[cur]);
            cur = pre[cur];
        }
        cout << mx << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << endl;
        solve();
        cout << endl;
    }
    return 0;
}
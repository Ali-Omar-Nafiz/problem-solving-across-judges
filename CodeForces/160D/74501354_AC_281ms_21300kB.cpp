#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > par;
vector < int > par1;

int find1(int x) {
    while (par[x] != x) {
        par[x] = par[par[x]];
        x = par[x];
    }
    return x;
}

int find2(int x) {
    while (par1[x] != x) {
        par1[x] = par1[par1[x]];
        x = par1[x];
    }
    return x;
}

void join1(int x, int y) {
    x = find1(x);
    y = find1(y);
    par[y] = x;
}

void join2(int x, int y) {
    x = find2(x);
    y = find2(y);
    par1[y] = x;
}

void solve() {
    int n, m;
    cin >> n >> m;
    map < int, vector < int > > edge;
    vector < pair < int, int > > store;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        edge[w].push_back(i);
        store.push_back({u, v});
    }
    par.assign(n + 1, 0);
    par1.assign(n + 1, 0);
    for (int i = 0; i <= n; i++) {
        par[i] = i;
        par1[i] = i;
    }
    vector < int > prv(n + 1, 0);
    vector < int > dist(n + 1, -1);
    vector < int > pe(n + 1, 0);
    vector < vector < pair < int, int > > > adj(n + 1);

    vector < string > ans(m);
    for (auto &[w, v]: edge) {
        vector < pair < int, int > > extra;
        vector < int > nodes;

        for (int id: v) {
            auto [x, y] = store[id];
            int a = find1(x), b = find1(y);
            if (a == b) {
                ans[id] = "none";
            } else {
                nodes.push_back(a);
                nodes.push_back(b);
                if (find2(a) == find2(b)) {
                    extra.push_back({a, b});
                    ans[id] = "at least one";
                } else {
                    join2(a, b);
                    adj[a].push_back({b, id});
                    adj[b].push_back({a, id});
                    ans[id] = "any";
                }
            }
        }
        for (int s: nodes) {
            if (dist[s] != -1) {
                continue;
            }
            dist[s] = 0;
            prv[s] = s;
            queue < int > q;
            q.push(s);
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                for (auto [to, id]: adj[u]) {
                    if (dist[to] != -1) {
                        continue;
                    }
                    dist[to] = dist[u] + 1;
                    prv[to] = u;
                    pe[to] = id;
                    q.push(to);
                }
            }
        }
        for (auto [x, y]: extra) {
            while (x != y) {
                if (dist[x] < dist[y]) swap(x, y);
                ans[pe[x]] = "at least one";
                x = prv[x];
            }
        }
        for (int i = 0; i < (int) nodes.size(); i += 2) {
            join1(nodes[i], nodes[i + 1]);
        }
        for (int u: nodes) {
            par1[u] = u;
            dist[u] = -1;
            adj[u].clear();
        }
    }
    for (int i = 0; i < m; i++) {
        cout << ans[i] << endl;
    }
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}
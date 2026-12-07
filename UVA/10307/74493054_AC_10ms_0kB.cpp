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

void solve() {
    cin >> n >> m;
    string s;
    getline(cin, s);
    vector < string > v;
    for (int i = 0; i < m; i++) {
        getline(cin, s);
        if (!s.empty() && s.back() == '\r') s.pop_back();
        while ((int)s.size() < n) s.push_back('#');
        v.push_back(s);
    }
    vector < pair < int, int > > nodes;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (v[i][j] == 'A' || v[i][j] == 'S') {
                nodes.push_back({i, j});
            }
        }
    }
    vector < array < int, 3 > > edgeList;
    for (int i = 0; i < nodes.size(); i++) {
        vector < vector < int > > vis(m, vector < int > (n)), dist(m, vector < int > (n));
        queue < pair < int, int > > q;
        q.push(nodes[i]);
        vis[nodes[i].first][nodes[i].second] = 1;
        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            for (int move = 0; move < 4; move++) {
                int nx = x + dx[move], ny = y + dy[move];
                if (isValid(nx, ny) && !vis[nx][ny] && v[nx][ny] != '#') {
                    vis[nx][ny] = 1;
                    dist[nx][ny] = dist[x][y] + 1;
                    q.push({nx, ny});
                }
            }
        }
        for (int j = 0; j < nodes.size(); j++) {
            if (vis[nodes[j].first][nodes[j].second]) {
                edgeList.push_back({dist[nodes[j].first][nodes[j].second], getId(nodes[i]), getId(nodes[j])});
            }
        }
    }
    sort(edgeList.begin(), edgeList.end());
    par.assign((n * m), -1);
    sz.assign((n * m), -1);
    for (auto [x, y]: nodes) {
        init(getId({x, y}));
    }
    int ans = 0;
    for (auto [w, u, v]: edgeList) {
        if (find(u) != find(v)) {
            ans += w;
            join(u, v);
        }
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}
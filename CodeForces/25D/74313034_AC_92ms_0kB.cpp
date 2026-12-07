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

void join(int u, int v) {
    int pu = find(u);
    int pv = find(v);
    if (pu == pv) {
        return;
    }
    if (sz[pu] < sz[pv]) {
        swap(pu, pv);
    }
    par[pv] = pu;
    sz[pu] += sz[pv];
}

void solve() {
    int n;
    cin >> n;
    par.assign(n + 1, 0);
    sz.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        init(i);
    }
    vector < pair < int, int > > a, b;
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        if (find(u) == find(v)) {
            a.push_back({u, v});
        }
        join(u, v);
    }
    vector < int > cmp;
    for (int i = 1; i <= n; i++) {
        if (find(i) == i) {
            cmp.push_back(i);
        }
    }
    for (int i = 0; i + 1 < cmp.size(); i++) {
        b.push_back({cmp[i], cmp[i + 1]});
    }
    cout << a.size() << endl;
    for (int i = 0; i < a.size(); i++) {
        cout << a[i].first << " " << a[i].second << " " << b[i].first << " " << b[i].second << endl;
    }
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
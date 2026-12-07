#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > par, sz;
int mx = 1;
int cmp;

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
    mx = max(sz[pa], mx);
    cmp--;
}

void solve() {
    int n, m;
    cin >> n >> m;
    cmp = n;
    par.assign(n + 1, 0);
    sz.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        init(i);
    }
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        join(u, v);
        cout << cmp << " " << mx << endl;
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
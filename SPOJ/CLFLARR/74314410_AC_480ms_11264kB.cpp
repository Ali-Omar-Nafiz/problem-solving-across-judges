#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > par;

void init(int x) {
    par[x] = x;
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
    par[pa] = pb;
}

void solve() {
    int n, q;
    cin >> n >> q;
    vector < int > ans(n + 1);
    vector < array < int, 3 > > queries;
    while (q--) {
        int l, r, c;
        cin >> l >> r >> c;
        queries.push_back({l, r, c});
    }
    par.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        init(i);
    }
    reverse(queries.begin(), queries.end());
    for (auto [l, r, c]: queries) {
        while (r >= l) {
            int pr = find(r);
            if (pr == r) {
                ans[r] = c;
                join(r, r - 1);
            }
            r = par[r];
        }
    }
    for (int i = 1; i <= n; i++) {
        cout << ans[i] << endl;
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

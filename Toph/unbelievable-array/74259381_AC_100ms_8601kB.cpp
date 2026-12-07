#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > par, label, id;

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
    if (id[a] == 0 || a == b) {
        return;
    }
    if (id[b] == 0) {
        id[b] = id[a];
        label[id[a]] = b;
    } else {
        par[id[a]] = id[b];

    }
    id[a] = 0;
}

void solve() {
    par.assign(1e5 + 2, 0);
    label.assign(1e5 + 2, 0);
    id.assign(1e5 + 2, 0);
    int n, m;
    cin >> n >> m;
    for (int i = 0; i <= 1e5; i++) {
        par[i] = i;
    }
    vector < int > v(n + 1);
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        v[i] = x;
        id[x] = x;
        label[x] = x;
    }
    while (m--) {
        int type;
        cin >> type;
        if (type == 1) {
            int a, b;
            cin >> a >> b;
            join(a, b);
        } else {
            int x;
            cin >> x;
            cout << label[find(v[x])] << endl;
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
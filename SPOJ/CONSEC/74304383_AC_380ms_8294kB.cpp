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
    if (x == par[x]) {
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
    string s;
    cin >> s;
    string cur = s;
    vector < pair < int, int > > queries;
    int m;
    cin >> m;
    while (m--) {
        int t, i;
        cin >> t >> i;
        queries.push_back({t, i});
        if (t == 2) {
            cur[i] = '#';
        }
    }
    reverse(queries.begin(), queries.end());
    par.assign(s.length(), 0);
    sz.assign(s.length(), 0);
    for (int i = 0; i < cur.length(); i++) {
        init(i);
    }
    for (int i = 0; i + 1 < cur.size(); i++) {
        if (cur[i] == cur[i + 1] && cur[i] != '#') {
            join(i, i + 1);
        }
    }
    vector < int > ans;
    for (auto [t, i]: queries) {
        if (t == 1) {
            ans.push_back(sz[find(i)]);
        } else {
            cur[i] = s[i];
            if (i + 1 < cur.length() && cur[i] == cur[i + 1]) {
                join(i, i + 1);
            }
            if (i - 1 >= 0 && cur[i] == cur[i - 1]) {
                join(i, i - 1);
            }
        }
    }
    reverse(ans.begin(), ans.end());
    for (auto x: ans) {
        cout << x << endl;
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
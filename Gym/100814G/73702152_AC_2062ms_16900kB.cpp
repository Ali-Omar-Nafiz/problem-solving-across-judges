#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

int n, m, k;
vector < vector < array < int, 3 > > > adj;

bool check(int W) {
    vector < int > cost(n + 1, 1e18);
    cost[1] = 0;
    priority_queue < pair < int, int >, vector < pair < int, int > > , greater < pair < int, int > > > pq;
    pq.push({0, 1});
    while (!pq.empty()) {
        auto [c1, u] = pq.top();
        pq.pop();
        if (c1 > cost[u]) {
            continue;
        }
        if (u == n) {
            if (cost[u] < k) {
                return true;
            } else {
                return false;
            }
        }
        for (auto [w, c2, v]: adj[u]) {
            if (w <= W && cost[v] > c1 + c2) {
                cost[v] = c1 + c2;
                pq.push({cost[v], v});
            }
        }
    }
    return false;
}

void solve() {
    cin >> n >> m >> k;
    adj.assign(n + 1, {});
    for (int i = 1; i <= m; i++) {
        int u, v, c, w;
        cin >> u >> v >> c >> w;
        adj[u].push_back({w, c, v});
        adj[v].push_back({w, c, u});
    }
    int l = 1, r = 1e9, ans = -1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (check(mid)) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    cout << ans << endl;
}
 
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Scenario #" << i << endl;
        solve();
    }
    return 0;
}
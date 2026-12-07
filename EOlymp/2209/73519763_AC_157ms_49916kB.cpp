#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < vector < pair < int, int > > > adj(1000001);
vector < int > dist(1000001, LLONG_MAX);
priority_queue < pair < int, int >, vector < pair < int, int > >, greater < pair < int, int > > > pq;
 
void solve() {
    int n, U, D, I, J, L;
    cin >> n >> U >> D >> I >> J >> L;
    int lCost = I + J;
    for (int i = 1; i <= L; i++) {
        int k;
        cin >> k;
        vector < int > v(k);
        for (int j = 0; j < k; j++) {
            cin >> v[j];
        }
        for (int j = 0; j < k; j++) {
            for (int l = j + 1; l < k; l++) {
                adj[v[j]].push_back({lCost, v[l]});
                adj[v[l]].push_back({lCost, v[j]});
            }
        }
    }
    dist[1] = 0;
    pq.push({0, 1});
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) {
            continue;
        }
        for (auto [w, v]: adj[u]) {
            if (dist[v] > d + w) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
        if (u < 1000000) {
            int v = u + 1;
            int w = U;
            if (dist[v] > d + w) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
        if (u > 1) {
            int v = u - 1;
            int w = D;
            if (dist[v] > d + w) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }
    cout << dist[n] << endl;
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
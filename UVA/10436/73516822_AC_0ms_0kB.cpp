#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n;
    cin >> n;
    map < string, int > stNo;
    map < int, string > noSt;
    vector < int > tax(n + 1);
    for (int i = 1; i <= n; i++) {
        string nm;
        cin >> nm;
        stNo[nm] = i;
        noSt[i] = nm;
        cin >> tax[i];
    }
    vector < vector < pair < int, int > > > adj(n + 1);
    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
        string a, b;
        int c;
        cin >> a >> b >> c;
        c *= 2;
        c += tax[stNo[a]];
        c += tax[stNo[b]];
        adj[stNo[a]].push_back({c - tax[stNo[a]], stNo[b]});
        adj[stNo[b]].push_back({c - tax[stNo[b]], stNo[a]});
    }
    int q;
    cin >> q;
    for (int i = 1; i <= q; i++) {
        string src, dst;
        int pass;
        cin >> src >> dst >> pass;
        vector < int > dist(n + 1, INT_MAX), parent(n + 1);
        dist[stNo[src]] = tax[stNo[src]];
        parent[stNo[src]] = -1;
        set < pair < int, int > > st;
        st.insert({dist[stNo[src]], stNo[src]});
        while (!st.empty()) {
            auto [d, u] = *st.begin();
            st.erase(st.begin());
            for (auto [w, v]: adj[u]) {
                if (dist[v] > d + w) {
                    st.erase({dist[v], v});
                    dist[v] = d + w;
                    parent[v] = u;
                    st.insert({dist[v], v});
                }
            }
        }
        vector < string > path;
        int cur = stNo[dst];
        while (cur != -1) {
            path.push_back(noSt[cur]);
            cur = parent[cur];
        }
        reverse(path.begin(), path.end());
        cout << "Query #" << i << endl;
        for (int i = 0; i < path.size(); i++) {
            if (i != 0) {
                cout << " ";
            }
            cout << path[i];
        }
        double ans = (dist[stNo[dst]] + (dist[stNo[dst]] * (.1))) / pass;
        cout << "\nEach passenger has to pay : " << fixed << setprecision(2) << ans << " taka" << endl;
    }
}
 
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        if (i != 1) {
            cout << endl;
        }
        cout << "Map #" << i << endl;
        solve();
    }
    return 0;
}
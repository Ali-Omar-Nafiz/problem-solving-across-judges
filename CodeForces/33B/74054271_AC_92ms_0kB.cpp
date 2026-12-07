#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    string s, t;
    cin >> s >> t;
    if (s.length() != t.length()) {
        cout << -1 << endl;
        return;
    }
    int m;
    cin >> m;
    vector < vector < pair < int, int > > > adj(26);
    for (int i = 1; i <= m; i++) {
        char a, b;
        int w;
        cin >> a >> b >> w;
        adj[a - 'a'].push_back({w, b - 'a'});
    }
    vector < vector < int > > dist(26, vector < int > (26, INT_MAX));
    for (int i = 0; i < 26; i++) {
        dist[i][i] = 0;
        set < pair < int, int > > st;
        st.insert({0, i});
        while (!st.empty()) {
            auto [d, u] = *st.begin();
            st.erase(st.begin());
            for (auto [w, v]: adj[u]) {
                if (d + w < dist[i][v]) {
                    st.erase({dist[i][v], v});
                    dist[i][v] = d + w;
                    st.insert({dist[i][v], v});
                }
            }
        }
    }
    int ans = 0;
    string final = "";
    for (int i = 0; i < s.length(); i++) {
        int cur = INT_MAX;
        char chosen = '#';
        for (int j = 0; j < 26; j++) {
            int a = dist[s[i] - 'a'][j];
            int b = dist[t[i] - 'a'][j];
            if (a != INT_MAX && b != INT_MAX) {
                int chk = a + b;
                if (chk < cur) {
                    cur = chk;
                    chosen = char(j + 'a');
                }
            }
        }
        if (cur == INT_MAX) {
            cout << -1 << endl;
            return;
        }
        ans += cur;
        final += chosen;
    }
    cout << ans << endl;
    cout << final << endl;
}
 //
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
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    int t = 0;
    while (cin >> n) {
        if (n == 0) {
            return;
        }
        t++;
        vector < vector < double > > dist(n + 1, vector < double > (n + 1, 0.0));
        map < string, int > mp;
        for (int i = 1; i <= n; i++) {
            string s;
            cin >> s;
            mp[s] = i;
            dist[i][i] = 1.0;
        }
        int m;
        cin >> m;
        for (int i = 0; i < m; i++) {
            string a, b;
            double w;
            cin >> a >> w >> b;
            dist[mp[a]][mp[b]] = max(dist[mp[a]][mp[b]], w);
        }
        for (int k = 1; k <= n; k++) {
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= n; j++) {
                    dist[i][j] = max(dist[i][j], dist[i][k] * dist[k][j]);
                }
            }
        }
        cout << "Case " << t << ": ";
        bool chk = false;
        for (int i = 1; i <= n; i++) {
            if (dist[i][i] > 1.0) {
                cout << "Yes" << endl;
                chk = true;
                break;
            }
        }
        if (!chk) {
            cout << "No" << endl;
        }
    }
}
signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#Case: " << i << ": " << endl;
        solve();
    }
    return 0;
}
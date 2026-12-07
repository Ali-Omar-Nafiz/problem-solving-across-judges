#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int x, y;
    int t = 0;
    while (cin >> x >> y) {
        if (x == 0 && y == 0) {
            break;
        }
        t++;
        vector < vector < int > > dist(101, vector < int > (101, LLONG_MAX));
        for (int i = 1; i <= 100; i++) {
            dist[i][i] = 0;
        }
        dist[x][y] = min(dist[x][y], 1ll);
        while (cin >> x >> y) {
            if (x == 0 && y == 0) {
                break;
            }
            dist[x][y] = min(dist[x][y], 1ll);
        }
        for (int k = 1; k <= 100; k++) {
            for (int i = 1; i <= 100; i++) {
                for (int j = 1; j <= 100; j++) {
                    if (dist[i][k] != LLONG_MAX && dist[k][j] != LLONG_MAX) {
                        dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                    }
                }
            }
        }
        cout << "Case " << t << ": ";
        int cnt = 0;
        int sum = 0;
        for (int i = 1; i <= 100; i++) {
            for (int j = 1; j <= 100; j++) {
                if (dist[i][j] != LLONG_MAX && i != j) {
                    sum += dist[i][j];
                    cnt++;
                }
            }
        }
        double ans = (double)sum / cnt;
        cout << "average length between pages = " << fixed << setprecision(3) << ans << " clicks" << endl;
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
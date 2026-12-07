#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

const vector < int > dx = {1, -1, 0, 0};
const vector < int > dy = {0, 0, 1, -1};

int n, m, x, y;
vector < int > dist;

bool isValid(int a, int b) {
    if (a >= 1 && b >= 1 && a <= n && b <= m) {
        return true;
    }
    return false;
}
 
void solve() {
    cin >> n >> m >> x >> y;
    vector < vector < int > > grid(n + 1, vector < int > (m + 1));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> grid[i][j];
        }
    }
    vector < vector < int > > dist(n + 1, vector < int > (m + 1, INT_MAX));
    dist[1][1] = 0;
    set < array < int, 3 > > st;
    st.insert({1, 1, 0});
    while (!st.empty()) {
        auto [p, q, d] = *st.begin();
        st.erase(st.begin());
        for (int i = 0; i < 4; i++) {
            int nP = p + dx[i], nQ = q + dy[i];
            if (isValid(nP, nQ)) {
                int w = abs(grid[p][q] - grid[nP][nQ]);
                if (w % 2 == 0) {
                    w = 0;
                } else {
                    w = x;
                }
                if (w + d < dist[nP][nQ]) {
                    st.erase({nP, nQ, dist[nP][nQ]});
                    dist[nP][nQ] = w + d;
                    st.insert({nP, nQ, dist[nP][nQ]});
                }
            }
        }
    }
    int d1 = dist[n][m];
    dist.assign(n + 1, vector < int > (m + 1, INT_MAX));
    dist[1][1] = 0;
    st.insert({1, 1, 0});
    while (!st.empty()) {
        auto [p, q, d] = *st.begin();
        st.erase(st.begin());
        for (int i = 0; i < 4; i++) {
            int nP = p + dx[i], nQ = q + dy[i];
            if (isValid(nP, nQ)) {
                int w = abs(grid[p][q] - grid[nP][nQ]);
                if (w % 2 != 0) {
                    w = 0;
                } else {
                    w = y;
                }
                if (w + d < dist[nP][nQ]) {
                    st.erase({nP, nQ, dist[nP][nQ]});
                    dist[nP][nQ] = w + d;
                    st.insert({nP, nQ, dist[nP][nQ]});
                }
            }
        }
    }
    int d2 = dist[n][m];
    if (d1 < d2) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}
 
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}
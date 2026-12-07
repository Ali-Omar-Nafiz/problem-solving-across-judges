#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

const vector < int > dx = {2, 2, -2, -2, 1, -1, 1, -1};
const vector < int > dy = {1, -1, 1, -1, 2, 2, -2, -2};

bool isValid(int x, int y) {
    if (x >= 0 && y >= 0 && x <= 7 && y <= 7) {
        return true;
    }
    return false;
}
 
void solve() {
    int a, b, p, q;
    while (cin >> a >> b >> p >> q) {
        vector < vector < int > > cost(9, vector < int > (9, INT_MAX));
        cost[a][b] = 0;
        set < pair < int, pair < int, int > > > st;
        st.insert({0, {a, b}});
        while (!st.empty()) {
            auto [d, u] = *st.begin();
            auto [x, y] = u;
            st.erase(st.begin());
            for (int i = 0; i < 8; i++) {
                int nX = x + dx[i], nY = y + dy[i];
                if (isValid(nX, nY)) {
                    int chk = cost[x][y] + (x * nX) + (y * nY);
                    if (chk < cost[nX][nY]) {
                        st.erase({cost[nX][nY], {nX, nY}});
                        cost[nX][nY] = chk;
                        st.insert({cost[nX][nY], {nX, nY}});
                    }
                }
            }
        }
        if (cost[p][q] == INT_MAX) {
            cout << -1 << endl;
        } else {
            cout << cost[p][q] << endl;
        }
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
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

const vector < int > dx = {-2, -2, -1, -1, +1, +1, +2, +2};
const vector < int > dy = {+1, -1, +2, -2, +2, -2, +1, -1};

int n, m;

bool isValid(int x, int y) {
    if (x > 0 && x <= n && y > 0 && y <= n) {
        return true;
    }
    return false;
}

void solve() {
    cin >> n >> m;
    set < pair < int, int > > st;
    while (m--) {
        int x, y;
        cin >> x >> y;
        st.insert({x, y});
        for (int i = 0; i < 8; i++) {
            if (isValid(x + dx[i], y + dy[i])) {
                st.insert({x + dx[i], y + dy[i]});
            }
        }
    }
    int ans = (n * n) - st.size();
    cout << ans << endl;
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
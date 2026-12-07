#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    vector < string > v(8);
    set < int > r, c;
    for (int i = 0; i < 8; i++) {
        cin >> v[i];
        for (int j = 0; j < v[i].size(); j++) {
            if (v[i][j] == '#') {
                r.insert(i);
                c.insert(j);
            }
        }
    }
    int ans = 64 - (r.size() * 8) - (c.size() * 8) + (c.size() * r.size());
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
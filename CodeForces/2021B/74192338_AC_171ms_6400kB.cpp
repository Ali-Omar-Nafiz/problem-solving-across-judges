#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, x;
    cin >> n >> x;
    map < int, multiset < int > > mp;
    for (int i = 0; i < n; i++) {
        int in;
        cin >> in;
        int mod = in % x;
        mp[mod].insert(in);
    }
    int mex = 0;
    while (1) {
        if (!mp[mex % x].empty()) {
            int chk = *mp[mex % x].begin();
            if (chk <= mex) {
                mp[mex % x].erase(mp[mex % x].begin());
                mex++;
            } else {
                break;
            }
        } else {
            break;
        }
    }
    cout << mex << endl;
}
//
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl;
        solve();
    }
    return 0;
}
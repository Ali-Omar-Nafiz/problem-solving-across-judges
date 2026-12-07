#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int k, l1, r1, l2, r2;
    cin >> k >> l1 >> r1 >> l2 >> r2;
    vector < int > ks;
    int cur = 1;
    for (int i = 0; cur <= r2; i++) {
        ks.push_back(cur);
        cur *= k;
    }
    int ans = 0;
    for (int i = 0; i < ks.size(); i++) {
        int l = l1, r = r1, lwst = -1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (mid * ks[i] >= l2) {
                lwst = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        if (lwst == -1) {
            continue;
        }
        l = l1, r = r1;
        int hgst = -1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (mid * ks[i] <= r2) {
                hgst = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        if (hgst == -1) {
            continue;
        }
        ans += (hgst - lwst + 1);
    }
    cout << ans << endl;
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
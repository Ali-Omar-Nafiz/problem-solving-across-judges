#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, k;
    cin >> n >> k;
    vector < int > v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    sort(v.rbegin(), v.rend());
    int a = 0, b = 0;
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            a += v[i];
        } else {
            int dif = v[i - 1] - v[i];
            if (k >= dif) {
                k -= dif;
                b += v[i - 1];
            } else {
                b += (v[i] + k);
                k -= k;
            }
        }
    }
    int ans = a - b;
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
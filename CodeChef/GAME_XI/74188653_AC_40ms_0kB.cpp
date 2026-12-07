#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, m;
    cin >> n >> m;
    vector < int > a, b;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a.push_back(x);
    }
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        b.push_back(x);
    }
    if (n < 4 || m < 4 || (n + m) < 11) {
        cout << -1 << endl;
        return;
    }
    sort(a.rbegin(), a.rend());
    sort(b.rbegin(), b.rend());
    vector < int > c;
    for (int i = 4; i < a.size(); i++) {
        c.push_back(a[i]);
    }
    for (int i = 4; i < b.size(); i++) {
        c.push_back(b[i]);
    }
    sort(c.rbegin(), c.rend());
    int ans = 0;
    for (int i = 0; i < 4; i++) {
        ans += a[i];
        ans += b[i];
    }
    for (int i = 0; i < 3; i++) {
        ans += c[i];
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#Case: " << i << ": " << endl;
        solve();
    }
    return 0;
}
// https://ideone.com/yTm5wD
// c homework
// https://ideone.com/0TGCRT
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < pair < int, int > > v(n + 1);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v[i + 1] = {x, i + 1};
    }
    sort(v.rbegin(), v.rend() - 1);
    vector < int > ans(n + 1);
    for (int i = 1; i <= n; i++) {
        ans[v[i].second] = i;
    }
    for (int i = 1; i <= n; i++) {
        cout << ans[i] << " ";
    }
    cout << endl;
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
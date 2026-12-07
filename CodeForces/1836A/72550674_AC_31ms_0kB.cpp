#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    map < int, int > mp;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mp[x]++;
    }
    vector < int > a, b;
    for (auto [x, y]: mp) {
        a.push_back(x);
        b.push_back(y);
    }
    if (a[0] != 0) {
        cout << "NO" << endl;
        return;
    }
    for (int i = 0; i + 1 < a.size(); i++) {
        if (a[i] == a[i + 1]) {

        } else if (a[i + 1] - a[i] == 1) {

        } else {
            cout << "NO" << endl;
            return;
        }
    }
    if (!is_sorted(b.rbegin(), b.rend())) {
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl;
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
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int a, b;
    cin >> a >> b;
    if ((a & 1) && (b & 1)) {
        cout << "NO" << endl;
    } else if (a & 1) {
        if ((2 * a) != b) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    } else if (b & 1) {
        if ((2 * b) != a) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    } else {
        if ((a / 2 != b) || (b / 2 != a)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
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
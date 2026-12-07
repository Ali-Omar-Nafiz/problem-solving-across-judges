#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int a, b, c;
    cin >> a >> b >> c;
    int chk = abs(b - c) + c;
    if (a == chk) {
        cout << 3 << endl;
    } else if (a < chk) {
        cout << 1 << endl;
    } else {
        cout << 2 << endl;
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
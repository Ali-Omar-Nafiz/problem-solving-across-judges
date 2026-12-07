#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

bool checkWin(int a, int b, int c, int d) {
    int stive = 0, sunit = 0;
    if (a > c) {
        sunit++;
    } else if (a < c) {
        stive++;
    } else {
        sunit++, stive++;
    }
    if (b > d) {
        sunit++;
    } else if (d > b) {
        stive++;
    } else {
        sunit++, stive++;
    }
    if (sunit > stive) {
        return true;
    } else {
        return false;
    }
}

void solve() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    int cnt = 0;
    cnt += checkWin(a, b, c, d);
    swap(c, d);
    cnt += checkWin(a, b, c, d);
    swap(a, b);
    cnt += checkWin(a, b, c, d);
    swap(c, d);
    cnt += checkWin(a, b, c, d);
    cout << cnt << endl;
}
//

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
    return 0;
}
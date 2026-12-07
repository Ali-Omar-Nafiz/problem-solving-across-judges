#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n, p;
    cin >> n >> p;
    vector < int > a(n);
    vector < pair < int, int > > order;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        order.push_back({a[i], i});
    }
    sort(order.begin(), order.end());

    // cov[j] = 1 means the gap between j and j + 1 is already covered by a cheaper edge
    vector < int > cov(n, 0);
    int ans = 0;
    int covered = 0;

    for (auto [val, i]: order) {
        if (val >= p) {
            break;
        }
        // expand to the left
        for (int j = i - 1; j >= 0; j--) {
            if (a[j] % val != 0 || cov[j]) {
                break;
            }
            cov[j] = 1;
            covered++;
            ans += val;
        }
        // expand to the right
        for (int j = i; j + 1 < n; j++) {
            if (a[j + 1] % val != 0 || cov[j]) {
                break;
            }
            cov[j] = 1;
            covered++;
            ans += val;
        }
    }
    // every uncovered gap uses the default edge of weight p
    ans += (n - 1 - covered) * p;
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}
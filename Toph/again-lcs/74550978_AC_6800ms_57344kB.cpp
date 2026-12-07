#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > a, b;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a.push_back(x);
    }
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        b.push_back(x);
    }
    int c1, c2;
    cin >> c1 >> c2;
    vector < pair < int, int > > all;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i] == b[j]) {
                for (int m = i + 1, o = 0; o < c1; o++, m += n) {
                    for (int k = j + 1, l = 0; l < c2; l++, k += n) {
                        all.push_back({m, k});
                    }
                }
                break;
            }
        }
    }
    sort(all.begin(), all.end(), [&](auto x, auto y) {
        if (x.first == y.first) {
            return x.second > y.second;
        }
        return x.first < y.first;
    });

    vector < int > find;
    for (auto [x, y]: all) {
        find.push_back(y);
    }
    vector < int > dp(find.size() + 1, LLONG_MAX);
    dp[0] = LLONG_MIN;
    int ans = 1;
    for (int i = 0; i < find.size(); i++) {
        int j = lower_bound(dp.begin(), dp.end(), find[i]) - dp.begin();
        dp[j] = find[i];
        ans = max(ans, j);
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}
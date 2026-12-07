#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    string s;
    cin >> s;
    vector < int > v;
    int cnt = 1, ans = 0;
    for (int i = 0; i + 1 < s.length(); i++) {
        if (s[i] == '0') {
            if (s[i] == s[i + 1]) {
                cnt++;
            } else {
                v.push_back(cnt);
                cnt = 1;
            }
        } else {
            cnt = 1;
            ans++;
        }
    }
    v.push_back(cnt);
    for (auto x: v) {
        if (x & 1) {
            ans++;
            x--;
        }
        ans += (x / 2);
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#Case: " << i << ": " << endl;
        solve();
    }
    return 0;
}
// https://ideone.com/yTm5wD
// c homework
// https://ideone.com/0TGCRT
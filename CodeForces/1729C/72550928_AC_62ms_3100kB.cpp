#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    string s;
    cin >> s;
    s = " " + s;
    int n = s.length();
    map < char, vector < int > > mp;
    vector < int > ans;
    if (s[1] > s[n - 1]) {
        for (int i = 2; i + 1 < s.length(); i++) {
            if (s[i] <= s[1] && s[i] >= s.back()) {
                mp[s[i]].push_back(i);
            }
        }
        ans.push_back(1);
        for (auto [x, y]: mp) {
            for (auto z: y) {
                ans.push_back(z);
            }
        }
        ans.push_back(s.length() - 1);
        if (ans.size() > 2) {
            reverse(ans.begin() + 1, ans.end() - 1);
        }
    } else {
        for (int i = 2; i + 1 < s.length(); i++) {
            if (s[i] >= s[1] && s[i] <= s.back()) {
                mp[s[i]].push_back(i);
            }
        }
        ans.push_back(1);
        for (auto [x, y]: mp) {
            for (auto z: y) {
                ans.push_back(z);
            }
        }
        ans.push_back(s.length() - 1);
    }
    cout << (abs(s[1] - s.back())) << " " << ans.size() << endl;
    for (auto x: ans) {
        cout << x << " ";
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
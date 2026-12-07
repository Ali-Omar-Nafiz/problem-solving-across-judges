#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    vector < int > v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }
    string s;
    cin >> s;
    vector < int > ans(n, -1);
    for (int i = 0; i < n; i++) {
        if (v[i] == i + 1) {
            if (s[i] == '0') {
                ans[i] = 1;
            } else {
                ans[i] = 0;
            }
        } else {
            if (ans[i] == -1) {
                int t = i;
                int cur = 0;
                map < pair < int, int >, int > mp;
                vector < int > store;
                while (1) {
                    if (mp[{i, t}] != 0) {
                        break;
                    } else {
                        mp[{i, t}]++;
                    }
                    store.push_back(t);
                    if (s[t] == '0') {
                        cur++;
                    }
                    t = v[t] - 1;
                }
                for (auto x: store) {
                    ans[x] = cur;
                }
            }
        }
    }
    for (auto x: ans) {
        cout << x << " ";
    }
    cout << endl;
}
//
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "#TestCase: " << i << endl;
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int k;
    cin >> k;
    string s, t;
    cin >> s >> t;
    if (s == t) {
        cout << "Yes" << endl;
        return;
    }
    int idx = -1;
    for (int i = 0; i < min(s.length(), t.length()); i++) {
        if (s[i] != t[i]) {
            idx = i;
            break;
        }
    }
    string tmp = s;
    if (idx == -1) {
        s.pop_back();
        if (s == t) {
            cout << "Yes" << endl;
        } else {
            s = tmp;
            s.push_back(t.back());
            if (s == t) {
                cout << "Yes" << endl;
            } else {
                cout << "No" << endl;
            }
        }
        return;
    }
    s = tmp;
    s.erase(s.begin() + idx);
    if (s == t) {
        cout << "Yes" << endl;
        return;
    }
    s = tmp;
    if (t.length() < s.length()) {
        cout << "No" << endl;
        return;
    }
    s[idx] = t[idx];
    if (s == t) {
        cout << "Yes" << endl;
        return;
    }
    s = tmp;
    s.insert(s.begin() + idx, t[idx]);
    if (s == t) {
        cout << "Yes" << endl;
        return;
    }
    cout << "No" << endl;
}
//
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
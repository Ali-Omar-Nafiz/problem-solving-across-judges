#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    set < string > st;
    string cur = "";
    for (int i = 0; i < n; i++) {
        cur += s[i];
        if (cur.size() > 2) {
            cur.erase(cur.begin());
        }
        if (cur.size() == 2) {
            st.insert(cur);
        }
    }
    cout << st.size() << endl;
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
// https://ideone.com/yTm5wD
// c homework
// https://ideone.com/0TGCRT
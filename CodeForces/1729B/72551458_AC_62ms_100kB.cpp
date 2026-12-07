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
    string ans = "";
    for (int i = 0; i < s.length(); ) {
        int cur = 0;
        if (i + 2 < s.length() && s[i + 2] == '0' && !(i + 3 < s.length() && s[i + 3] == '0')) {
            string n = "";
            n += s[i];
            n += s[i + 1];
            cur = stoll(n);
            i += 3;
        } else {
            cur = (s[i] - 48);
            i++;
        }
        ans += ('a' + cur - 1);
    }
    cout << ans << endl;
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
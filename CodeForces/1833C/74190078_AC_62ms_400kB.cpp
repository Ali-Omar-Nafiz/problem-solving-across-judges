#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    bool even = false, odd = false;
    vector < int > v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
        if (x & 1) {
            odd = true;
        } else {
            even = true;
        }
    }
    int mn = *min_element(v.begin(), v.end());
    if (mn & 1) {
        cout << "Yes" << endl;
    } else if (odd == false) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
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
// https://ideone.com/yTm5wD
// c homework
// https://ideone.com/0TGCRT
#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int n;
    cin >> n;
    map < char, int > mp;
    int div = n / 5;
    int rem = n % 5;
    vector < char > v = {'a', 'e', 'i', 'o', 'u'};
    for (auto x: v) {
        int cnt = div;
        while (cnt--) {
            mp[x]++;
        }
    }
    while (rem--) {
        mp[v.back()]++;
        v.pop_back();
    }
    for (auto [x, y]: mp) {
        while (y--) {
            cout << x;
        }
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
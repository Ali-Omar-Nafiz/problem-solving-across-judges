#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)
#define endl "\n"
#define int long long

void solve() {
    int n, k;
    cin >> n >> k;
    vector < int > a, b, tmp;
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
    tmp = a;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    map < int, vector < int > > mp;
    for (int i = 0; i < n; i++) {
        mp[a[i]].push_back(b[i]);
    }
    for (int i = 0; i < n; i++) {
        cout << mp[tmp[i]].back() << " ";
        mp[tmp[i]].pop_back();
    }
    cout << endl;
}
//
signed main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
    return 0;
}
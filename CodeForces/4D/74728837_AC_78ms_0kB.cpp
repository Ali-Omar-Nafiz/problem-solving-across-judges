#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int n, w, h;
vector < pair < int, int > > v;
vector < int > dp;
vector < int > nxt;
vector < int > idxs;
map < pair < int, int >, int > mp;

int fun(int cur) {
    if (cur >= v.size()) {
        return 0;
    }
    if (dp[cur] != -1) {
        return dp[cur];
    }
    int ans = 0;
    for (int i = cur + 1; i < v.size(); i++) {
        if (v[i].first > v[cur].first && v[i].second > v[cur].second) {
            int current = fun(i);
            if (current > ans) {
                ans = current;
                nxt[cur] = i;
            }
        }
    }
    ans += 1;
    return dp[cur] = ans;
}

void retrive(int i) {
    if (i == -1 || i >= v.size()) {
        return;
    }
    idxs.push_back(mp[v[i]]);
    retrive(nxt[i]);
}

void solve() {
    cin >> n >> w >> h;
    dp.assign(n + 1, -1);
    nxt.assign(n + 1, -1);
    v.push_back({w, h});
    for (int i = 1; i <= n; i++) {
        cin >> w >> h;
        if (w > v[0].first && h > v[0].second) {
            v.push_back({w, h});
            mp[{w, h}] = i;
        }
    }
    sort(v.begin(), v.end());
    int mx = 0, id = -1;
    for (int i = 1; i < v.size(); i++) {
        if (fun(i) > mx) {
            mx = fun(i);
            id = i;
        }
    }
    retrive(id);
    cout << mx << endl;
    for (auto x: idxs) {
        cout << x << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << " " << endl;
        solve();
    }
    return 0;
}
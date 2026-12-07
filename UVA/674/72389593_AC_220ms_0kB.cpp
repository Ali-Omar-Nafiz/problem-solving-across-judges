#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

vector < int > coins = {1, 5, 10, 25, 50};
vector < vector < int > > dp;

int fun(int prev, int n) {
    if (n < 0) {
        return 0;
    }
    if (n == 0) {
        return 1;
    }
    if (dp[prev][n] != -1) {
        return dp[prev][n];
    }
    int ans = 0;
    for (int i = prev; i < 5; i++) {
        if (n - i >= 0) {
            ans += fun(i, n - coins[i]);
        }
    }
    dp[prev][n] = ans;
    return dp[prev][n];
}

void solve() {
    dp.assign(7490, vector < int >(7490, -1));
    int n;
    while (cin >> n) {
        cout << fun(0, n) << endl;
    }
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
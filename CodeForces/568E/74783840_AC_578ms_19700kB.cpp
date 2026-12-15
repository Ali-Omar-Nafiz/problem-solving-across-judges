#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long
 
void solve() {
    int n;
    cin >> n;
    vector < int > v(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
        if (v[i] == -1) {
        }
    }
    int m;
    cin >> m;
    vector < int > b;
    map < int, int > mp;
    for (int i = 1; i <= m; i++) {
        int x;
        cin >> x;
        b.push_back(x);
        mp[x]++;
    }
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());
    vector < int > p(n + 1), dp(n + 2, INT_MAX);
    bitset < 1001 > took[n + 2];
    dp[0] = INT_MIN;
    int l = 0, gap = 0;
    for (int i = 1; i <= n; i++) {
        if (v[i] != -1) {
            int j = lower_bound(dp.begin(), dp.end(), v[i]) - dp.begin();
            dp[j] = v[i];
            p[i] = j;
            l = max(l, j);
        } else {
            int r = b.size();
            for (int k = l; k >= 0; k--) {
                while (r > 0 && b[r - 1] > dp[k]) {
                    r--;
                }
                if (r < b.size() && dp[k + 1] > b[r]) {
                    dp[k + 1] = b[r];
                    took[gap][k + 1] = 1;
                }
            }
            if (dp[l + 1] != INT_MAX) {
                l++;
            }
            gap++;
        }
    }
    int cur = l, last = INT_MAX;
    for (int i = n; i >= 1 && cur > 0; i--) {
        if (v[i] != -1) {
            if (p[i] == cur && v[i] < last) {
                last = v[i];
                cur--;
            }
        } else {
            gap--;
            if (took[gap][cur]) {
                int j = lower_bound(b.begin(), b.end(), last) - b.begin() - 1;
                v[i] = b[j];
                last = b[j];
                cur--;
                mp[b[j]]--;
            }
        }
    }
    int t = 0;
    for (int i = 1; i <= n; i++) {
        if (v[i] == -1) {
            while (mp[b[t]] == 0) {
                t++;
            }
            v[i] = b[t];
            mp[b[t]]--;
        }
    }
    for (int i = 1; i <= n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}
 
signed main() {
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
    return 0;
}
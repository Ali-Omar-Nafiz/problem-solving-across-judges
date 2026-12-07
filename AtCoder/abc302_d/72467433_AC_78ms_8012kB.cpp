#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define int long long
#define endl '\n'

void solve() {
	int n, m, d;
	cin >> n >> m >> d;
	vector < int > a, b;
	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		a.push_back(x);
	}
	for (int i = 0; i < m; i++) {
		int x;
		cin >> x;
		b.push_back(x);
	}
	sort(b.begin(), b.end());
	int ans = -1;
	for (auto x: a) {
		int chk = x + d;
		int idx = upper_bound(b.begin(), b.end(), chk) - b.begin() - 1;
		if (idx >= 0) {
			int val = b[idx];
			if (val >= (x - d)) {
				int cur = x + val;
				ans = max(cur, ans);
			}
		}
	}
	cout << ans << endl;
}

signed main() {
	FAST_IO;
	int t = 1;
	// cin >> t;
	for (int i = 1; i <= t; i++) {
		solve();
	}
	return 0;
}
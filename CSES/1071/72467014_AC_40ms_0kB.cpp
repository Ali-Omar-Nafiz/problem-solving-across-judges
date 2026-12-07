#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define int long long
#define endl '\n'

void solve() {
	int y, x;
	cin >> y >> x;
	int mx = max(y, x), mn = min(y, x);
	int dif = mx - mn;
	int val = (mx * mx) - (mx - 1);
	int ans = val;
	if (x == mx) {
		if (mx & 1) {
			ans += dif;
		} else {
			ans -= dif;
		}
	} else {
		if (mx & 1) {
			ans -= dif;
		} else {
			ans += dif;
		}
	}
	cout << ans << endl;
}

signed main() {
	FAST_IO;
	int t = 1;
	cin >> t;
	for (int i = 1; i <= t; i++) {
		solve();
	}
	return 0;
}
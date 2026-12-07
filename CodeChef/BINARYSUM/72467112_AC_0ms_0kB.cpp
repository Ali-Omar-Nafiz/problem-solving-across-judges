#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define int long long
#define endl '\n'

void solve() {
	int n, k;
	cin >> n >> k;
	int a = (n + 2 - 1) / 2;
	int b = n / 2;
	if (a == k || b == k) {
		cout << "YES" << endl;
	} else {
		cout << "NO" << endl;
	}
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
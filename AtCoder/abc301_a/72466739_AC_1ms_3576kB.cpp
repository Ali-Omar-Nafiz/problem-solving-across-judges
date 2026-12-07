#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define int long long
#define endl '\n'

void solve() {
	int n;
	cin >> n;
	string s;
	cin >> s;
	map < char, int > mp;
	for (auto x: s) {
		mp[x]++;
	}
	if (mp['T'] == mp['A']) {
		if (s.back() == 'T') {
			cout << "A" << endl;
		} else {
			cout << "T" << endl;
		}
	} else if (mp['T'] > mp['A']) {
		cout << "T" << endl;
	} else {
		cout << "A" << endl;
	}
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
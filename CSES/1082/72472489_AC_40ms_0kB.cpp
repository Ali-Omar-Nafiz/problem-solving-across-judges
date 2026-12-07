#include <bits/stdc++.h>

using namespace std;

const int m = 1e9 + 7;

#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define int long long
#define endl '\n'

int modpow2(int a, int b) {
    int ans = 1;
    while (b > 0) {
        a %= m;
        if (b & 1) ans = (ans * a) % m;
        b >>= 1, a *= a;
    }
    return ans;
}

int modinv(int a) { // (1/a) mod m
    return modpow2(a, m - 2);    // a^(-1) = a^(m - 2) (mod m) (little theoram)
}

int add(int a, int b) {
    return ((a % m) + (b % m)) % m;
}

int subs(int a, int b) {
    return ((((a % m) - (b % m)) % m) + m) % m;
}

int mult(int a, int b) {
    return ((a % m) * (b % m)) % m;
}

int divi(int a, int b) { // a/b
    return mult(a, modinv(b));
}


int sum(int lValue, int hValue) {
    int inv2 = 500000004;

    int l = mult(mult(lValue, lValue + 1), inv2);
    int h = mult(mult(hValue, hValue + 1), inv2);

    return subs(h, l);
}

void solve() {
    int n;
    cin >> n;

    int ans = 0;

    for (int i = 1; i * i <= n; i++) {
        ans += (n / i) * i;

        int r = n / i;
        int l = max(i, n / (i + 1));

        ans += i * sum(l, r);
        ans %= m;
    }

    cout << ans << endl;
}
//
signed main() {
    FAST_IO;

    int t = 1;
    // cin >> t;

    for (int i = 1; i <= t; i++) {
        solve();
    }

    return 0;
}
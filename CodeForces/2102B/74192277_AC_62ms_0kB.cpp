#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)

void solve() {
    int n;
    cin >> n;
    int greater_count = 0;
    int first;
    cin >> first;
    first = abs(first);
    for (int i = 1; i < n; i++) {
        int x;
        cin >> x;
        x = abs(x);
        if (x > first) {
            greater_count++;
        }
    }
    int must = (n + 2 - 1) / 2;
    must--;
    if (greater_count >= must) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}
//
int main() {
    FAST_IO;
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr)

void solve() {
    int n;
    cin >> n;
    int firstOdd = 0;
    int firstEven = 0;
    int secondOdd = 0;
    int secondEven = 0;
    char in;
    for (int i = 1; i <= n; i++) {
        cin >> in;
        if (in == '1') {
            if (i % 2 == 0) {
                firstEven++;
            } else {
                firstOdd++;
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        cin >> in;
        if (in == '0') {
            if (i % 2 == 0) {
                secondEven++;
            } else {
                secondOdd++;
            }
        }
    }
    if (firstOdd <= secondEven && firstEven <= secondOdd) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}
//
int main() {
    FAST_IO;
    int t;
    cin >> t;

    for (int i = 1; i <= t; i++) {
        solve();
    }

    return 0;
}
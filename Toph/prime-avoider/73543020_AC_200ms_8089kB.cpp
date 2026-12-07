#include <bits/stdc++.h>
 
using namespace std;
 
#define FAST_IO ios_base::sync_with_stdio(false), cin.tie(nullptr)
#define endl '\n'
#define int long long

bitset < 1000001 > isNotPrime;

void sieve() {
    int n = 1e6;
    isNotPrime[0] = isNotPrime[1] = true;
    for (int i = 4; i <= n; i += 2) {
        isNotPrime[i] = true;
    }
    for (int i = 3; i * i <= n; i += 2) {
        if (!isNotPrime[i]) {
            for (int j = i * i; j <= n; j += (2 * i)) {
                isNotPrime[j] = true;
            }
        }
    }
}

 
void solve() {
    string sa, sb;
    cin >> sa >> sb;                    // keep the width
    int len = sa.size();
    int a = stoll(sa), b = stoll(sb);

    map < int, int > dist;
    dist[a] = a;
    set < pair < int, int > > st;
    st.insert({a, a});
    while (!st.empty()) {
        auto [d, u] = *st.begin();
        st.erase(st.begin());
        if (u == b) {
            cout << d << endl;
            return;
        }
        string str = to_string(u);
        str = string(len - (int)str.size(), '0') + str;   // restore leading zeroes
        for (int i = 0; i < len; i++) {
            for (auto x: {1, -1}) {
                string tmp = str;
                if (x == 1 && tmp[i] == '9') {
                    continue;
                }
                if (x == -1 && tmp[i] == '0') {
                    continue;
                }
                tmp[i] += x;
                int v = stoll(tmp);
                if (!isNotPrime[v]) {
                    continue;
                }
                int w = v;
                if (!dist.count(v) || (dist[v] > d + w)) {
                    if (dist.count(v)) {
                        st.erase({dist[v], v});
                    }
                    dist[v] = d + w;
                    st.insert({dist[v], v});
                }
            }
        }
    }
    cout << -1 << endl;
}
 
signed main() {
    FAST_IO;
    sieve();
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}
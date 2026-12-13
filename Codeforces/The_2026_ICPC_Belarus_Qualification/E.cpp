/**
    Author: anvnh
    RyeNyn
**/

#include <bits/stdc++.h>
#include <cstdint>
using namespace std;
#define fastio                                                                 \
    ios_base::sync_with_stdio(0);                                              \
    cin.tie(0);                                                                \
    cout.tie(0);
#define anvnh signed main(void)
#define ll long long
#define pb push_back
#define fi first
#define se second
#define rep(i, a, b) for (int i = (a), _b = (b); i < _b; ++i)
#define nl "\n"
#define sz(x) (int)(x).size()
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
#define INF 0x3f3f3f3f

void solve() {
    int n;
    cin >> n;
    vector<int> a1, a2;
    rep(i, 0, n) {
        int x;
        cin >> x;
        if (x & 1)
            a1.pb(x);
        else
            a2.pb(x);
    }
    bool flag = true;
    rep(i, 0, sz(a1) - 1) {
        if (a1[i] > a1[i + 1]) {
            flag = false;
            break;
        }
    }
    rep(i, 0, sz(a2) - 1) {
        if (a2[i] > a2[i + 1]) {
            flag = false;
            break;
        }
    }
    if (flag) {
        cout << "YES" << nl;
    } else {
        cout << "NO" << nl;
    }
}

anvnh {
#ifndef ONLINE_JUDGE
    freopen("input", "r", stdin);
    freopen("output", "w", stdout);
#endif
    fastio int ntest;
    ntest = 1;
    cin >> ntest;
    while (ntest--) {
        clock_t z = clock();
        solve();
        debug("Total Time: %.7f\n", (double)(clock() - z) / CLOCKS_PER_SEC);
    }
    return 0;
}

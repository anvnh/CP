/**
    Author: anvnh
    RyeNyn
**/

#include <bits/stdc++.h>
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

template <typename T> struct cmp {
    bool operator()(const T &x, const T &y) { return x.fi < y.fi; }
};

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, 0, n) cin >> a[i];
    int cnt = 0;
    bool l = false, r = false;
    if (n == 1)
        return cout << 1 << nl, void();
    rep(i, 0, n - 1) {
        if (abs(a[i + 1] - a[i]) > 1)
            return cout << -1 << nl, void();
    }
    rep(i, 0, n) {
        r = false;
        l = false;
        if (i > 0) {
            if (a[i - 1] + 1 == a[i])
                l = true;
        }
        if (i + 1 < n) {
            if (a[i + 1] == a[i] - 1)
                r = true;
        }
        if (!r && !l)
            cnt++;
    }
    cout << cnt << nl;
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

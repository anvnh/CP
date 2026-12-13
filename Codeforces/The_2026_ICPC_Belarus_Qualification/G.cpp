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

void solve() {
    int n;
    cin >> n;
    vector<int> a(2 * n);
    rep(i, 0, 2 * n) { cin >> a[i]; }
    sort(all(a));
    // for (auto x : a)
    //     cout << x << " ";
    // cout << nl;
    ll l = 1, r = a[n];
    rep(i, 0, n) { l = lcm(l, a[i]); }

    rep(i, n, 2 * n) { r = gcd(r, a[i]); }
    // cout << l << " " << r << nl;

    if (r % l == 0) {
        cout << l << nl;
        return;
    }
    cout << -1 << nl;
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

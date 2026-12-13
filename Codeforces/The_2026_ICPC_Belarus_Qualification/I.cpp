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
    int n, T;
    cin >> n >> T;
    vector<int> d;
    vector<int> s;
    d.pb(0);
    s.pb(0);
    rep(i, 0, n) {
        int dd, ss;
        cin >> dd >> ss;
        d.pb(dd);
        s.pb(ss);
    }
    int l = 1;
    int res = INT_MIN;
    // for (auto x : d)
    //     cout << x << " ";
    // cout << nl;
    // for (auto x : s)
    //     cout << x << " ";
    // cout << nl;
    rep(r, 1, n + 1) {
        while (l < r && d[r - 1] - d[l] + 2 > T) {
            l++;
        }
        // cout << l << " | " << r << nl;
        res = max(res, (s[r] - s[l - 1]));
        // cout << res << nl;
    }
    cout << res << nl;
}

anvnh {
#ifndef ONLINE_JUDGE
    freopen("input", "r", stdin);
    freopen("output", "w", stdout);
#endif
    fastio int ntest;
    ntest = 1;
    // cin >> ntest;
    while (ntest--) {
        clock_t z = clock();
        solve();
        debug("Total Time: %.7f\n", (double)(clock() - z) / CLOCKS_PER_SEC);
    }
    return 0;
}

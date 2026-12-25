/**
    Author: anvnh
    RyeNyn
**/

#include <bits/stdc++.h>
#include <pthread.h>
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
    vector<pair<ll, ll>> vp(n + 1);
    //          s  , t
    vp[0].fi = 0;
    vp[0].se = 0;
    int cntS = 0;
    rep(i, 1, n + 1) {
        char c;
        cin >> c;
        if (c == 'S') {
            vp[i].fi = vp[i - 1].fi ^ 1;
            vp[i].se = vp[i - 1].se;
        } else {
            int x;
            cin >> x;
            if (vp[i - 1].fi == 0)
                vp[i].se = vp[i - 1].se + x;
            else
                vp[i].se = vp[i - 1].se - x;
            vp[i].fi = vp[i - 1].fi;
        }
    }
    map<pair<ll, ll>, ll> mp;
    for (auto x : vp) {
        mp[x]++;
    }
    ll ans = 0;
    for (auto [x, y] : mp) {
        // cout << x.fi << " " << x.se << " | " << y << nl;
        ans += (y * (y - 1) / 2);
    }
    cout << ans << nl;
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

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

// int cal(int x) {
//     int kk = 0;
//     for (int i = 30; i >= 0; i--) {
//         int k = 1 << i;
//         if (x % k == 0) {
//             kk = k;
//             break;
//         }
//     }
//     return kk;
// }

ll cal(ll x) { return x & -x; }

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    map<ll, ll> mp;
    rep(i, 0, n) {
        cin >> a[i];
        mp[a[i]]++;
    }
    ll cnt = 0;
    for (auto [x, y] : mp) {
        if (x == 1LL << 30) {
            cnt += y * (y - 1) / 2;
            break;
        }
        if (y > 1) {
            mp[x] -= (y - 1);
            mp[x + cal(x)] += (y - 1);
            cnt += (y - 1);
        }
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

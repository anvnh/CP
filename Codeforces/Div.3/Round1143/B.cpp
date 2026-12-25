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

template <typename T> struct cmp {
    bool operator()(const T &x, const T &y) const {
        int cntx = count(all(x), '#');
        int cnty = count(all(y), '#');
        return cntx > cnty;
    }
};

void solve() {
    int n, m;
    cin >> n >> m;
    vector<string> a;
    rep(i, 0, n) {
        string s;
        cin >> s;
        a.pb(s);
    }
    sort(all(a), cmp<string>());
    rep(i, 1, n) {
        rep(j, 0, m) {
            if (a[i][j] == '#') {
                if (a[i - 1][j] != '#')
                    return cout << "NO" << nl, void();
            }
        }
    }
    cout << "YES" << nl;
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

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

struct cmp {
    bool operator()(const pair<int, int> &a, const pair<int, int> &b) const {
        return a.se < b.se;
    }
};

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, 0, n) cin >> a[i];
    priority_queue<pair<int, int>, vector<pair<int, int>>, cmp> pq;
    map<int, int> mp;
    rep(i, 0, n) {
        if (i == 0 || a[i] == a[i - 1])
            continue;
        mp[a[i]]++;
    }
    for (auto x : mp)
        cout << x.fi << " " << x.se << nl;
    cout << "------------" << nl;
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

/**
    Author: anvnh
    RyeNyn
**/

#include <bits/stdc++.h>
#include <bitset>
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

    if (n == 1) {
        cout << 1 << nl;
        cout << "#" << nl;
        return;
    }

    int m;
    int M = sqrt(n);
    if (M * M == n) {
        m = M;
    } else {
        m = M + 1;
    }

    vector<vector<char>> res(m, vector<char>(m, '.'));
    rep(i, 0, M) rep(j, 0, M) res[i][j] = '#';

    n -= (M * M);

    rep(i, 0, m) {
        rep(j, 0, m) {
            if (n == 0)
                break;
            if (res[i][j] == '#')
                continue;
            else {
                res[i][j] = '#';
                n--;
            }
        }
    }

    cout << m << nl;
    rep(i, 0, m) {
        rep(j, 0, m) { cout << res[i][j]; }
        cout << nl;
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

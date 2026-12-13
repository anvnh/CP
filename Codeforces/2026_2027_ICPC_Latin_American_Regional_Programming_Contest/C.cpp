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

const int MOD = 998244353;

ll power(ll a, ll b) {
    ll res = 1;

    while (b) {
        if (b & 1)
            res = res * a % MOD;

        a = a * a % MOD;
        b >>= 1;
    }

    return res;
}

int solve(int n, int k) {
    vector<int> dp(n + 2, 1);
    dp[0] = dp[n + 1] = 0;

    for (int i = 1; i <= k; i++) {
        for (int j = 1; j <= n; j++) {
            dp[j] = (dp[j - 1] + dp[j + 1]) % MOD;
        }
    }

    return dp[n];
}

void solve() {
    int r, c, u, l;
    cin >> r >> c >> u >> l;

    int v = r - 1 + 2 * u;
    int w = c - 1 + 2 * l;
    int n = v + w;

    vector<ll> fact(n + 1, 1);

    for (int i = 1; i <= n; i++) {
        fact[i] = fact[i - 1] * i % MOD;
    }

    ll comb = fact[n] * power(fact[v] * fact[w] % MOD, MOD - 2) % MOD;

    ll ans = 1LL * solve(r, u) * solve(c, l) % MOD;
    ans = ans * comb % MOD;

    cout << ans << nl;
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

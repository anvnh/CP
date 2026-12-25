/**
    Author: anvnh
    RyeNyn
**/

#include <bits/stdc++.h>
using namespace std;
#define fastio                    \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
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

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n + 1);
    rep(i, 1, n + 1) cin >> a[i];
    vector<int> deg(n + 1);
    vector<int> adj(n + 1, 0);
    rep(i, 0, n - 1)
    {
        int u, v;
        cin >> u >> v;
        deg[u]++;
        deg[v]++;
        adj[u] ^= v;
        adj[v] ^= u;
    }

    queue<int> q;
    rep(i, 1, n + 1) if (deg[i] == 1 && a[i] < a[adj[i]]) q.push(i);
    int res = n;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        res--;
        int v = adj[u];
        deg[v]--;
        adj[v] ^= u;

        if (deg[v] == 1 && a[v] < a[adj[v]])
            q.push(v);
    }
    cout << res << nl;
}

anvnh
{
#ifndef ONLINE_JUDGE
    freopen("input", "r", stdin);
    freopen("output", "w", stdout);
#endif
    fastio int ntest;
    ntest = 1;
    cin >> ntest;
    while (ntest--)
    {
        clock_t z = clock();
        solve();
        debug("Total Time: %.7f\n", (double)(clock() - z) / CLOCKS_PER_SEC);
    }
    return 0;
}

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

string get(const string &s, char a, char b) {
    string res;
    char curr = a;

    for (char c : s) {
        if (c == curr) {
            res += c;
            curr = (curr == a ? b : a);
        }
    }

    if (!res.empty() && sz(res) % 2 == 0)
        res.pop_back();

    return res;
}

void solve() {
    vector<char> v = {'a', 'e', 'i', 'o', 'u'};
    vector<char> c = {'b', 'c', 'd', 'f', 'g', 'h', 'j', 'k', 'l', 'm', 'n',
                      'p', 'q', 'r', 's', 't', 'v', 'w', 'x', 'y', 'z'};
    string s;
    cin >> s;
    if (sz(s) <= 2) {
        sort(all(s));
        cout << s[0] << nl;
        return;
    }
    vector<string> res;
    for (char vv : v) {
        for (char cc : c) {
            if (sz(get(s, vv, cc)) > 1) {
                res.pb(get(s, vv, cc));
            }
            if (sz(get(s, cc, vv)) > 1) {
                res.pb(get(s, cc, vv));
            }
        }
    }
    if (res.empty()) {
        sort(all(s));
        cout << s[0] << nl;
        return;
    }
    sort(all(res), [](const string &a, const string &b) {
        if (sz(a) != sz(b))
            return sz(a) > sz(b);
        return a < b;
    });
    // for (auto x : res)
    //     cout << x << " ";
    // cout << nl;
    cout << res[0] << nl;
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

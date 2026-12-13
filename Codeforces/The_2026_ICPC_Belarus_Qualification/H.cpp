/**
    Author: anvnh
    RyeNyn
**/

#include <bits/stdc++.h>
#include <cinttypes>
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

void ask(string s) {
    cout << s << nl;
    cout.flush();
}

void solve() {
    string s = "abcdefghijklmnopqrstuvwxyz";
    ask("abcdefghijklmnopqrstuvwxyz");
    rep(i, 0, 26) {
        string ss;
        cin >> ss;
        sort(all(ss));
        string tmp;
        set_difference(all(s), all(ss), back_inserter(tmp));
        s = tmp;
        if (sz(s) == 1) {
            cout << "! " << s << nl;
            return;
        }
        if (sz(s) & 1) {
            s += ss[0];
        }
        sort(all(s));
        // cout << "__" << ss[0] << "--" << s << nl;
        ask(s);
    }
}

anvnh {
    // #ifndef ONLINE_JUDGE
    //     freopen("input", "r", stdin);
    //     freopen("output", "w", stdout);
    // #endif
    fastio int ntest;
    ntest = 1;
    // cin >> ntest;
    while (ntest--) {
        solve();
    }
    return 0;
}

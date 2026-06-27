#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<ll> vl;
typedef vector<vector<ll>> vll;
typedef vector<bool> vb;
typedef vector<int> vi;
typedef pair<ll, ll> pll;
typedef pair<int, int> pii;

const ll MOD = 1e9 + 7;
const ll INF = 9223372036854775807;

#define FAST_EXECUTION
#ifdef FAST_EXECUTION
#pragma GCC Xtimize("O3")
#endif

struct SegmentTree {
    ll n;
    vector<ll> lazy;

    SegmentTree(ll n) : n(n) {
        lazy.assign(4 * n + 5, -1);
    }

    void update(ll node, ll l, ll r, ll ql, ll qr, ll val) {
        if(qr < l || r < ql) return;
        if(ql <= l && r <= qr) {
            lazy[node] = max(lazy[node], val);
            return;
        }
        ll mid = (l + r) / 2;
        update(2 * node, l, mid, ql, qr, val);
        update(2 * node + 1, mid + 1, r, ql, qr, val);
    }

    ll query(ll node, ll l, ll r, ll idx) {
        if(l == r) {
            return lazy[node];
        }
        ll mid = (l + r) / 2;

        if(idx <= mid) {
            return max(lazy[node], query(2 * node, l, mid, idx));
        } else {
            return max(lazy[node], query(2 * node + 1, mid + 1, r, idx));
        }
    }

    void update(ll l, ll r, ll val) {
        if(l > r) return;
        update(1, 0, n - 1, l, r, val);
    }

    ll query(ll idx) {
        return query(1, 0, n - 1, idx);
    }
};

void Main() {
    ll n, m, q; cin >> n >> m >> q;
    vl r(q), c(q);
    vector<char> x(q);
    vector<vector<ll>> v(n);
    for(ll i = 0; i < q; i++) {
        cin >> r[i] >> c[i] >> x[i]; r[i]--; c[i]--;
        v[r[i]].push_back(i);
    }

    SegmentTree seg(m);
    vector<string> ans(n, string(m, 'A'));
    for(ll i = n - 1; i >= 0; i--) {
        for(auto X : v[i]) {
            seg.update(0, c[X], X);
        }
        for(ll j = 0; j < m; j++) {
            ll X = seg.query(j);
            if(X == -1) {
                ans[i][j] = 'A';
            } else {
                ans[i][j] = x[X];
            }
        }
    }

    for(ll i = 0; i < n; i++) {
        cout << ans[i] << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t = 1;
    // cin >> t;

    while(t--) {
        Main();
    }

    return 0;
}
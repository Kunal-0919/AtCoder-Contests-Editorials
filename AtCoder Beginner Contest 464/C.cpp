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
#pragma GCC optimize("O3")
#endif

void Main() {
    ll n, m;cin >> n >> m;vl a(n), b(n), d(n);
    vll v(m + 1); vl cnt(n);
    for(ll i = 0;i < n;i++){
        cin >> a[i] >> d[i] >> b[i]; a[i]--, b[i]--;
        v[d[i]].push_back(i);
        cnt[a[i]]++;
    }
    for(ll i = 0;i < n;i++) {
    }
    ll ans = 0;
    for(auto x : cnt) {
        if(x) ans++;
    }
    for(ll i = 1;i <= m;i++) {
        for(auto bird : v[i]) {
            ll newColor = a[bird], oldColor = b[bird];
            if(newColor == oldColor) continue;
            cnt[oldColor]--; cnt[newColor]++;
            if(cnt[oldColor] == 0) ans--;
            if(cnt[newColor] == 1) ans++;
        }
        cout << ans << endl;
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